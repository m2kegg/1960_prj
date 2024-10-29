
typedef struct {
    float hum;
    float temp;
} DHT_Data;


void DHT_Init();
DHT_Data get_dht_data();
