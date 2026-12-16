// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dccf2c、FUN_ram_02d9ba7a、FUN_ram_02e6869e，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02dca4ec
// 地址：0x2dca4ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dca4ec(void)

{
  int iVar1;

  iVar1 = FUN_ram_02dccf2c(0,0);
  if (-1 < iVar1) {
    iVar1 = FUN_ram_02d9ba7a(2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_Init",0x8a3,"scs init failed.\n");
  }
  return 1;
}
