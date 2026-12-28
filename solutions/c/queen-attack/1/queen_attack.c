#include "queen_attack.h"
#include <stdlib.h>

#define BOARD_SIZE 8

static int is_off_board(position_t p) {
    return p.row >= BOARD_SIZE || p.column >= BOARD_SIZE;
}

attack_status_t can_attack(position_t queen_1, position_t queen_2) {
    if (is_off_board(queen_1) || is_off_board(queen_2))
        return INVALID_POSITION;

    int row_distance = abs(queen_1.row - queen_2.row);
    int column_distance = abs(queen_1.column - queen_2.column);

    if (row_distance == 0 && column_distance == 0)
        return INVALID_POSITION;

    if (row_distance == 0 || column_distance == 0 || row_distance == column_distance)
        return CAN_ATTACK;

    return CAN_NOT_ATTACK;
}