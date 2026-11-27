CXX := g++
CXXFLAGS := -std=c++20 -Wall -Wextra -g -Ideps/include -Iserver -Iclient -Ishared
LDFLAGS := -lpthread
SERVER_LIBS := deps/lib/libsodium.a -Ldeps/lib -Wl,-rpath,'$$ORIGIN/deps/lib' -lpqxx -lpq

SHARED_SRCS := server/message.cpp shared/shared_asio.cpp
SHARED_OBJS := $(SHARED_SRCS:.cpp=.o)

SERVER_SRCS := server/server.cpp server/asio_server.cpp server/user.cpp server/database.cpp
SERVER_OBJS := $(SERVER_SRCS:.cpp=.o)
SERVER_BIN := server_app

CLIENT_SRCS := client/client.cpp client/asio_client.cpp
CLIENT_OBJS := $(CLIENT_SRCS:.cpp=.o)
CLIENT_BIN := client_app

all: $(SERVER_BIN) $(CLIENT_BIN)

$(SERVER_BIN): $(SERVER_OBJS) $(SHARED_OBJS)
	$(CXX) $(CXXFLAGS) $^ $(SERVER_LIBS) -o $@ $(LDFLAGS)

$(CLIENT_BIN): $(CLIENT_OBJS) $(SHARED_OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@ $(LDFLAGS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(SERVER_OBJS) $(CLIENT_OBJS) $(SHARED_OBJS) $(SERVER_BIN) $(CLIENT_BIN)

.PHONY: all clean

