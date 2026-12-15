// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02e6869e、FUN_ram_02d1aff2，使用字符串 " Warning : Send Msg [%d] Error [%s] [%d] "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6c570
// 地址：0x2d6c570
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6c570(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined4 local_14;

  iVar2 = 600;
  local_14 = param_1;
  do {
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 8),&local_14,4);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_ram_02e6869e("\n Warning : Send Msg [%d] Error [%s] [%d]\n",local_14,
                     "MinusVR_NavQueueCallBack",0xb32);
    iVar2 = iVar2 + -1;
    FUN_ram_02d1aff2(5);
  } while (iVar2 != 0);
  return 0xffffffff;
}
