CC = g++ -std=c++98 -Wall -Iinclude
OBJ = lab0.o Alojamiento.o DTExpe.o DTFecha.o EventoCultural.o Experiencia.o TourGuiado.o Turista.o

ejecutable: $(OBJ)
	$(CC) -o ejecutable $(OBJ)

lab0.o: lab0.cpp include/Alojamiento.h include/DTExpe.h include/DTFecha.h include/EventoCultural.h include/Experiencia.h include/TipoRegimen.h include/TourGuiado.h include/Turista.h
	$(CC) -c lab0.cpp

Alojamiento.o: src/Alojamiento.cpp include/Alojamiento.h
	$(CC) -c src/Alojamiento.cpp

DTExpe.o: src/DTExpe.cpp include/DTExpe.h
	$(CC) -c src/DTExpe.cpp

DTFecha.o: src/DTFecha.cpp include/DTFecha.h
	$(CC) -c src/DTFecha.cpp

EventoCultural.o: src/EventoCultural.cpp include/EventoCultural.h
	$(CC) -c src/EventoCultural.cpp

Experiencia.o: src/Experiencia.cpp include/Experiencia.h
	$(CC) -c src/Experiencia.cpp

TourGuiado.o: src/TourGuiado.cpp include/TourGuiado.h
	$(CC) -c src/TourGuiado.cpp

Turista.o: src/Turista.cpp include/Turista.h
	$(CC) -c src/Turista.cpp

clean:
	rm -f $(OBJ) ejecutable