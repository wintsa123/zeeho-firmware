// 功能：选择空闲 CAN 邮箱，写入帧标识、长度和载荷再请求发送，三个邮箱都忙时返回 3。
// 名称：FUN_0801181c
// 地址：0x801181c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801181c(int param_1,int *param_2)

{
  int iVar1;

  if ((*(uint *)(param_1 + 8) & 0x4000000) == 0) {
    if ((*(uint *)(param_1 + 8) & 0x8000000) == 0) {
      if ((*(uint *)(param_1 + 8) & 0x10000000) == 0) {
        return 3;
      }
      iVar1 = 2;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  param_1 = param_1 + iVar1 * 0x10;
  *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) & 1;
  if (*(byte *)(param_2 + 2) == 0) {
    *(uint *)(param_1 + 0x180) =
         (uint)*(byte *)((int)param_2 + 9) | *param_2 << 0x15 | *(uint *)(param_1 + 0x180);
  }
  else {
    *(uint *)(param_1 + 0x180) =
         (uint)*(byte *)(param_2 + 2) | param_2[1] << 3 | (uint)*(byte *)((int)param_2 + 9) |
         *(uint *)(param_1 + 0x180);
  }
  *(uint *)(param_1 + 0x184) = *(uint *)(param_1 + 0x184) & 0xfffffff0;
  *(uint *)(param_1 + 0x184) = (uint)*(byte *)((int)param_2 + 10) | *(uint *)(param_1 + 0x184);
  *(uint *)(param_1 + 0x188) =
       (uint)*(byte *)((int)param_2 + 0xd) << 0x10 | (uint)*(byte *)((int)param_2 + 0xe) << 0x18 |
       (uint)*(byte *)((int)param_2 + 0xb) | (uint)*(byte *)(param_2 + 3) << 8;
  *(uint *)(param_1 + 0x18c) =
       (uint)*(byte *)((int)param_2 + 0x11) << 0x10 | (uint)*(byte *)((int)param_2 + 0x12) << 0x18 |
       (uint)*(byte *)((int)param_2 + 0xf) | (uint)*(byte *)(param_2 + 4) << 8;
  *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) | 1;
  return iVar1;
}
