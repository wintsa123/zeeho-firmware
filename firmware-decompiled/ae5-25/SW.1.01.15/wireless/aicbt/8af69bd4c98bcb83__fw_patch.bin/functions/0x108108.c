// 功能：按六字节步长检查已有地址与空项，未命中时复制新地址到循环表，并用除以 10 的余数推进索引。
// 名称：FUN_00108108
// 地址：0x108108
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

int FUN_00108108(undefined4 param_1)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined *puVar2;

  puVar2 = &DAT_0010c310;
  do {
    iVar1 = func_0x00084228(puVar2,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = func_0x00084228(puVar2,0xd95c4);
  } while ((iVar1 == 0) && (puVar2 = puVar2 + 6, puVar2 != &UNK_0010c34c));
  func_0x000d8af0(&DAT_0010c310 + (uint)DAT_0010c356 * 6,param_1,6);
  func_0x000d8360(DAT_0016a0a2 + 1,10);
  DAT_0010c356 = extraout_r1;
  return 0;
}
