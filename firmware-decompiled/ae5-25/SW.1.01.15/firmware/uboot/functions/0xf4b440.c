// 功能：功能未能确认；函数体调用了 FUN_00f57ef8、FUN_00f1a4a8。
// 名称：FUN_00f4b440
// 地址：0xf4b440
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4b440(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  puVar3 = &DAT_00f61c7d;
  if (param_1 != (undefined1 *)0x0) {
    puVar3 = param_1;
  }
  iVar1 = FUN_00f57ef8(puVar3,0x9f);
  iVar2 = FUN_00f1a4a8(iVar1 + 1);
  if (iVar2 != 0) {
    FUN_00f57d98(iVar2,puVar3,iVar1);
    *(undefined1 *)(iVar2 + iVar1) = 0;
  }
  return iVar2;
}
