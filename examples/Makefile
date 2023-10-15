.eac/libtest.so: test.c
	mkdir -p .eac
	g++ -g -shared -fPIC test.c -o .eac/libtest.so

test: test.c
	g++ -g -DEAC_DEBUG test.c -o test -leacyload

all: test .eac/libtest.so
