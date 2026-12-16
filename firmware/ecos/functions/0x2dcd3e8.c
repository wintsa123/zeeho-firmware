// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "PE_ES_Ctrl_ClearFirstPts "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcd3e8
// 地址：0x2dcd3e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcd3e8(int param_1)

{
  int iVar1;

  FUN_ram_02e6869e("PE_ES_Ctrl_ClearFirstPts\n");
  iVar1 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(iVar1 + 0x390) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x394) = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 1;
  FUN_ram_02e6869e("slFirstPTS:%lld\n",iVar1,*(undefined4 *)(iVar1 + 0x390),
                   *(undefined4 *)(iVar1 + 0x394));
  return 1;
}
