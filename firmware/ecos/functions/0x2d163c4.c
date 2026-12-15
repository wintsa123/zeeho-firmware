// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e43854、FUN_ram_02e6869e，使用字符串 "Setting pal format is failed "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d163c4
// 地址：0x2d163c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d163c4(void)

{
  int iVar1;

  iVar1 = FUN_ram_02e43854(1);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("Setting pal format is failed\n");
  }
  return 0;
}
