// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e3f0、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4c05c
// 地址：0x2e4c05c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c05c(ushort *param_1)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar2 = FUN_ram_02e5e3f0(0x3c);
  *param_1 = (ushort)(uVar2 >> 3) & 1;
  uVar3 = uVar2 & 3;
  param_1[1] = (ushort)(uVar2 >> 2) & 1;
  if (uVar3 == 1) {
    puVar1 = (undefined *)0x320;
  }
  else if (uVar3 == 0) {
    puVar1 = &bpam0;
  }
  else {
    if (uVar3 != 2) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_Loudness");
      FUN_ram_02e6869e("invalid peak frequence\n");
      goto LAB_ram_02e4c0cc;
    }
    puVar1 = (undefined *)0x960;
  }
  param_1[2] = (ushort)puVar1;
LAB_ram_02e4c0cc:
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
