// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e6869e、param、FUN_ram_02d1adb8、FUN_ram_02e5e4a0，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e53e46
// 地址：0x2e53e46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53e46(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  if (param_1 == 1) {
    uVar1 = 0x22;
  }
  else {
    if (param_1 != 2) {
      FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"aud_static.c","AUD_Is_Support_Decode",
                       0x29af);
      FUN_ram_02e6869e("invalid param(%d)\n",param_1);
      *param_2 = 1;
      FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
      return 0xfffffff8;
    }
    uVar1 = 0x42;
  }
  iVar2 = FUN_ram_02e5e4a0(uVar1);
  *param_2 = (uint)(iVar2 != 0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
