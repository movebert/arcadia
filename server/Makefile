CXX := g++
CXXFLAGS := -std=c++20 -Wall -Wextra -g -I../deps/include
LDFLAGS := -lpthread

# Shared implementation files
SHARED_SRCS := message.cpp
SHARED_OBJS := $(SHARED_SRCS:.cpp=.o)

# Server target files
SERVER_SRCS := server.cpp asio_server.cpp
SERVER_OBJS := $(SERVER_SRCS:.cpp=.o)
SERVER_BIN := server_app

# Client target files
CLIENT_SRCS := client.cpp asio_client.cpp
CLIENT_OBJS := $(CLIENT_SRCS:.cpp=.o)
CLIENT_BIN := client_app

all: $(SERVER_BIN) $(CLIENT_BIN)

$(SERVER_BIN): $(SERVER_OBJS) $(SHARED_OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@ $(LDFLAGS)

$(CLIENT_BIN): $(CLIENT_OBJS) $(SHARED_OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@ $(LDFLAGS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(SERVER_OBJS) $(CLIENT_OBJS) $(SHARED_OBJS) $(SERVER_BIN) $(CLIENT_BIN) a.out

.PHONY: all clean

