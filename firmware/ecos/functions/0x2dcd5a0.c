// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dcc976、FUN_ram_02dcc3a2、FUN_ram_02dcd54c，使用字符串 "PE_ES_Ctrl_Play "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcd5a0
// 地址：0x2dcd5a0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd5a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_ram_02e6869e("PE_ES_Ctrl_Play\n");
  uVar2 = *(undefined4 *)(param_1 + 0x6cc);
  iVar1 = FUN_ram_02dcc976(uVar2,0);
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02dcc3a2(uVar2), iVar1 < 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02dcd54c(*(undefined4 *)(param_1 + 0x6d0));
  if ((iVar1 != 1) && (iVar1 != -2)) {
    FUN_ram_02e6869e("PB_result:%d\n",iVar1);
  }
  return 1;
}
