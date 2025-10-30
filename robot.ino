void setup() {
    CONNECT(server, motion_queue, control, motion_queue);
    CONNECT(control, response, server, response);
    control.start();
    server.start();
}

void loop() {

}
