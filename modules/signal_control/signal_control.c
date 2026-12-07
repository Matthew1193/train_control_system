typedef enum{SIGNAL_OCCUPIED, SIGNAL_FAULT, SIGNAL_CLEAR} State;

int update_state(State new_state) {
    switch (new_state) {
        case SIGNAL_OCCUPIED:
            return set_signal_occupied();
        case SIGNAL_FAULT:
            return set_signal_fault();
        case SIGNAL_CLEAR:
            return set_signal_clear();
    }
    return 1;
}

int set_signal_fault() {
    // ....

    return 0;
}

int set_signal_occupied() {
    // ....

    return 0;
}

int set_signal_clear() {
    // ....

    return 0;
}

int main() {

}
