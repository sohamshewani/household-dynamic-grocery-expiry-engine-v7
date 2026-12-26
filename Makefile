all: main
clean:
	rm -f main *.o core
main: main.o config.o ocr_engine.o barcode_hashing_module.o forecasting_engine.o utils.o
	g++ -o $@ $^ -lm
main.o: src/main.cpp include/config.h
ocr_engine.o: src/ocr_engine.cpp src/utils.c
barcode_hashing_module.o: src/barcode_hashing_module.cpp src/utils.c
forecasting_engine.o: src/forecasting_engine.cpp src/utils.c
utils.o: src/utils.c

clean:
	make -C tests clean
