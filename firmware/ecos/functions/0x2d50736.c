// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4d158，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d50736
// 地址：0x2d50736
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d50736(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1d;
  undefined4 local_1c;
  int local_18;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x7b7,"DVD_PGC_Stop_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  local_1d = '\x03';
  FUN_ram_02d4ea56(&local_1d);
  uVar2 = 1;
  if (local_1d != '\0') {
    iVar1 = FUN_ram_02d4d158();
    uVar2 = 2;
    if (iVar1 == 0) {
      local_1c = 0x20009;
      local_18 = iVar1;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x10),&local_1c,0xc);
      if (iVar1 == 0) {
        FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x1c),0xffffffff);
        iVar1 = *(int *)(unaff_gp + -0x25c4);
        if (*(char *)(iVar1 + 0x5a) != '\0') {
          *(undefined1 *)(iVar1 + 0x5a) = 0;
          *(undefined1 *)(iVar1 + 0x5b) = 0;
          *(undefined1 *)(iVar1 + 0x5c) = 0;
        }
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x1c));
        FUN_ram_02d4ec96();
        FUN_ram_02d4e3fe(0);
        uVar2 = 0;
        *(uint *)(unaff_gp + 0x1f704) = *(uint *)(unaff_gp + 0x1f704) & 0x7fffffff;
        FUN_ram_02d4d202();
        FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
        FUN_ram_02e6869e("Send Stop to PGC Player\n");
        FUN_ram_02db2ff4(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),0xffffffff);
        FUN_ram_02e44e6c(0xc,0);
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x7d8,"DVD_PGC_Stop_");
        uVar2 = 0xfffffffd;
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar2;
}
