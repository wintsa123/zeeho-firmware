// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd460c、FUN_ram_02dd2d22，读写参数对象字段。
// 名称：FUN_ram_02d96ea0
// 地址：0x2d96ea0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d96ea0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa5340);
  iVar2 = *(int *)(*(int *)(param_1 + 0x2d400) + 0xa5344);
  FUN_ram_02dd460c();
  *(undefined1 *)(iVar1 + 0x132e9) = *(undefined1 *)(iVar1 + 0x132e8);
  *(undefined4 *)(iVar1 + 0x132ec) = *(undefined4 *)(iVar1 + 8);
  *(undefined1 *)(iVar1 + 0x27) = *(undefined1 *)(iVar1 + 0x26);
  *(undefined1 *)(iVar1 + 0x28) = *(undefined1 *)(iVar1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x132f0) = *(undefined4 *)(iVar2 + 8);
  FUN_ram_02dd2d22(param_1);
  iVar1 = *(int *)(param_1 + 0x2d400);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2d260);
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
  return;
}
