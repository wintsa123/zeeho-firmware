// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ef8、FUN_00f1a4a8、FUN_00f57d98，操作全局量 DAT_00f61c7d，根据条件分支处理，读写参数对象字段。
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
