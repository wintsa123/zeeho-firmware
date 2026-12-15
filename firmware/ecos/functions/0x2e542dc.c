// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、parameter、FUN_ram_02e5cf44、FUN_ram_02d1adb8，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e542dc
// 地址：0x2e542dc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e542dc(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    uVar1 = 3;
  }
  else if (param_1 == 2) {
    uVar1 = 4;
  }
  else {
    if (param_1 != 4) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Set_Demute",0x2aa7);
      FUN_ram_02e6869e("invalid parameter (0x%x)\n",param_1);
      uVar1 = 0xfffffff8;
      goto LAB_ram_02e5435a;
    }
    FUN_ram_02e5cf44(6,3,0,0);
    uVar1 = 4;
  }
  FUN_ram_02e5cf44(6,uVar1,0,0);
  uVar1 = 0;
LAB_ram_02e5435a:
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Demute");
  FUN_ram_02e6869e("demute path ID: (0x%x)\n",param_1);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar1;
}
