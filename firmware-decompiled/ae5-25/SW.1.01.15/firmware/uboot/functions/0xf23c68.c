// 功能：按下标 0 至 3 选择 0x9c007a18 至 0x9c007a24 的一个字，分别输出低字节和位 8 至 9。
// 名称：FUN_00f23c68
// 地址：0xf23c68
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23c68(undefined4 param_1,undefined1 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = DAT_00f23cdc;
  switch(param_1) {
  case 0:
    *param_2 = (char)*(undefined4 *)(DAT_00f23cdc + 0xa18);
    uVar2 = *(uint *)(iVar1 + 0xa18);
    break;
  case 1:
    *param_2 = (char)*(undefined4 *)(DAT_00f23cdc + 0xa1c);
    uVar2 = *(uint *)(iVar1 + 0xa1c);
    break;
  case 2:
    *param_2 = (char)*(undefined4 *)(DAT_00f23cdc + 0xa20);
    uVar2 = *(uint *)(iVar1 + 0xa20);
    break;
  case 3:
    *param_2 = (char)*(undefined4 *)(DAT_00f23cdc + 0xa24);
    uVar2 = *(uint *)(iVar1 + 0xa24);
    break;
  default:
    goto switchD_00f23c6c_default;
  }
  *param_3 = (uVar2 & 0x3ff) >> 8;
switchD_00f23c6c_default:
  return;
}
