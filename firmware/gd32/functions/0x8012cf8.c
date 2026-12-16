// 功能：切换所选通道的预装载控制位，不同通道使用不同位偏移。
// 名称：FUN_08012cf8
// 地址：0x8012cf8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012cf8(int param_1,undefined4 param_2,uint param_3)

{
  switch(param_2) {
  case 0:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffff7;
    *(uint *)(param_1 + 0x18) = param_3 | *(uint *)(param_1 + 0x18);
    return;
  case 1:
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff7ff;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | param_3 << 8;
    return;
  case 2:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffffff7;
    *(uint *)(param_1 + 0x1c) = param_3 | *(uint *)(param_1 + 0x1c);
    return;
  case 3:
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xfffff7ff;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | param_3 << 8;
  }
  return;
}
