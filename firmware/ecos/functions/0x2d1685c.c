// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2764c、FUN_ram_02e6869e，使用字符串 "[%s:%d] panel init failed "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d1685c
// 地址：0x2d1685c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1685c(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e2764c();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[%s:%d] panel init failed\n","TconCommand",0xcb4);
  }
  return 0;
}
