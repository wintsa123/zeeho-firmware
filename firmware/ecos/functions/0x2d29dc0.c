// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e44926、FUN_ram_02d1aff2，使用字符串 "==pV656IN_BlackScreen_Remove:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d29dc0
// 地址：0x2d29dc0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29dc0(int param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1defc) == 0x300) {
    FUN_ram_02e6869e("==pV656IN_BlackScreen_Remove:%d\n",param_1);
  }
  if (*(int *)(unaff_gp + -0x2988) - 2U < 2) {
    FUN_ram_02e44926(2,param_1 != 1,0);
    FUN_ram_02d1aff2(0x32);
  }
  return;
}
