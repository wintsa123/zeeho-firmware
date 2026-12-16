// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02d114ec，使用字符串 "total time:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e0f194
// 地址：0x2e0f194
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0f194(int param_1,int *param_2)

{
  int iVar1;

  FUN_ram_02e6ac52(" total time:%d\n",*(undefined4 *)(param_1 + 0x198));
  if (*(int *)(param_1 + 0x198) == 0) {
    if (*(int *)(param_1 + 0x15c) == 0) {
      return 0xc;
    }
    iVar1 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c),
                             *(uint *)(param_1 + 0x114) >> 3,0);
    *(int *)(param_1 + 0x198) = iVar1;
    *param_2 = iVar1;
  }
  else {
    *param_2 = *(int *)(param_1 + 0x198);
  }
  return 0;
}
