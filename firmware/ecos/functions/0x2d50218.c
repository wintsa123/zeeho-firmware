// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d4ea56、FUN_ram_02d4d158，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d50218
// 地址：0x2d50218
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d50218(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  char local_1d;
  int local_1c [3];

  local_1d = '\x03';
  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x679,"DVD_PGC_Still_Off_");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14),0xffffffff);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x1c),0xffffffff);
  FUN_ram_02d4ea56(&local_1d);
  if (local_1d == '\x01') {
    iVar1 = *(int *)(unaff_gp + -0x25c4);
    if ((*(char *)(iVar1 + 0x5c) == '\x02') || (*(char *)(iVar1 + 0x5c) == '\x04')) {
      uVar2 = 0;
      if (*(char *)(iVar1 + 0x5a) != '\0') {
        iVar1 = FUN_ram_02d4d158();
        uVar2 = 2;
        if (iVar1 == 0) {
          iVar1 = *(int *)(unaff_gp + -0x25c4);
          if (*(char *)(iVar1 + 0x5c) == '\x02') {
            local_1c[0] = 0x20003;
          }
          else if (*(char *)(iVar1 + 0x5c) == '\x04') {
            local_1c[0] = 0x2000f;
          }
          local_1c[1] = 0;
          iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 0x10),local_1c,0xc);
          if (iVar1 == 0) {
            FUN_ram_02d4d202();
            FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x30));
            iVar1 = *(int *)(unaff_gp + -0x25c4);
            *(undefined1 *)(iVar1 + 0x5a) = 0;
            *(undefined1 *)(iVar1 + 0x5b) = 0;
            uVar2 = 0;
          }
          else {
            FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x69b,"DVD_PGC_Still_Off_");
            FUN_ram_02e6869e("[PGC]: Send Still Done Error\n");
            uVar2 = 0xfffffffd;
          }
        }
      }
    }
    else {
      local_1c[0] = 0;
      FUN_ram_02db3ac6(*(undefined4 *)(iVar1 + 0x3c),local_1c);
      if ((local_1c[0] == 0x200) || (uVar2 = 1, local_1c[0] == 0x400)) {
        uVar2 = 0;
        FUN_ram_02db5108(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c));
      }
    }
  }
  else {
    uVar2 = 1;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x1c));
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x14));
  return uVar2;
}
