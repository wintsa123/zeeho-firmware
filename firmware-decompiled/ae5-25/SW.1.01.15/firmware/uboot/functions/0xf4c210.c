// 功能：功能未能确认；函数体调用了 FUN_00f4b028、FUN_00f4b40c。
// 名称：FUN_00f4c210
// 地址：0xf4c210
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4c210(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;

  if ((param_3 != 0) && (iVar1 = FUN_00f4b028(), iVar1 != 0)) {
    return;
  }
  pbVar2 = (byte *)FUN_00f4b40c(param_1,param_2,1);
  if (pbVar2 == (byte *)0x0) {
    return;
  }
  pbVar2[1] = pbVar2[1] | 8;
  FUN_00f4aefc(*(undefined4 *)(param_1 + 0xd98),pbVar2);
  pbVar2[0x78] = 0;
  pbVar2[0x79] = 0;
  pbVar2[0x7a] = 0;
  pbVar2[0x7b] = 0;
  pbVar2[0x7c] = 0;
  pbVar2[0x7d] = 0;
  pbVar2[0x7e] = 0;
  pbVar2[0x7f] = 0;
  *pbVar2 = *pbVar2 | 0x80;
  return;
}
