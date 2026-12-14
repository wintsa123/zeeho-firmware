// 功能：按下标 0 至 3 输出 0x9c007a04 的对应低位，以及 0x9c007a08 起对应字的低半字。
// 名称：FUN_00f23b44
// 地址：0xf23b44
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23b44(undefined4 param_1,byte *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 uVar2;

  iVar1 = DAT_00f23bc4;
  switch(param_1) {
  case 0:
    *param_2 = (byte)*(undefined4 *)(DAT_00f23bc4 + 0xa04) & 1;
    uVar2 = (undefined2)*(undefined4 *)(iVar1 + 0xa08);
    break;
  case 1:
    *param_2 = (byte)((*(uint *)(DAT_00f23bc4 + 0xa04) & 3) >> 1);
    uVar2 = (undefined2)*(undefined4 *)(iVar1 + 0xa0c);
    break;
  case 2:
    *param_2 = (byte)((*(uint *)(DAT_00f23bc4 + 0xa04) & 7) >> 2);
    uVar2 = (undefined2)*(undefined4 *)(iVar1 + 0xa10);
    break;
  case 3:
    *param_2 = (byte)((*(uint *)(DAT_00f23bc4 + 0xa04) & 0xf) >> 3);
    uVar2 = (undefined2)*(undefined4 *)(iVar1 + 0xa14);
    break;
  default:
    goto switchD_00f23b48_default;
  }
  *param_3 = uVar2;
switchD_00f23b48_default:
  return;
}
