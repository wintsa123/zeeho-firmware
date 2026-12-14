// 功能：更新 0x9c00793c 低四位，按原参数 0 至 9 映射成 1、2、3、4、6、8、12、16、24、32，其他值映射为 1 后交给 0xf276d4。
// 名称：FUN_00f23064
// 地址：0xf23064
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23064(uint param_1)

{
  uint uVar1;

  *(uint *)(DAT_00f230ec + 0x93c) = *(uint *)(DAT_00f230ec + 0x93c) & 0xfffffff0 | param_1 & 0xf;
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar1 = param_1 + 1 & 0xff;
    break;
  case 4:
    uVar1 = 6;
    break;
  case 5:
    uVar1 = 8;
    break;
  case 6:
    uVar1 = 0xc;
    break;
  case 7:
    uVar1 = 0x10;
    break;
  case 8:
    uVar1 = 0x18;
    break;
  case 9:
    uVar1 = 0x20;
    break;
  default:
    uVar1 = 1;
  }
  FUN_00f276d4(uVar1);
  return;
}
