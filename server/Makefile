CXX = g++
CXXFLAGS = -std=c++17 -Wall -I/deps/include
LDFLAGS = -L/deps/lib
LDLIBS = -lcpr -lcurl -lssl -lcrypto -lz -lpthread

a.out: server.cpp
	$(CXX) $(CXXFLAGS) server.cpp -o a.out $(LDFLAGS) $(LDLIBS)

clean:
	rm -f a.out

