// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e5e2d4、FUN_ram_02e5cf44，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4c70a
// 地址：0x2e4c70a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c70a(int param_1,uint param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_DTSCD_Type");
  FUN_ram_02e6869e("val:%d\n",param_2);
  if (2 < param_2) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_DTSCD_Type");
    FUN_ram_02e6869e("mediaType:%d\n",param_1);
    return 0xfffffff8;
  }
  if (param_1 == 1) {
    *(char *)(unaff_gp + 0x20870) = (char)param_2;
    FUN_ram_02e5e2d4(0x52,param_2 & 0xffff);
  }
  else {
    if (param_1 != 2) {
      return 0xb;
    }
    *(char *)(unaff_gp + 0x207f8) = (char)param_2;
  }
  uVar1 = 2;
  if (1 < param_2 - 1) {
    uVar1 = 0;
  }
  FUN_ram_02e5e2d4(0x3e,uVar1);
  FUN_ram_02e5cf44(5,2,0,0);
  return 0;
}
