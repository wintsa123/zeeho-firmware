// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d75334、FUN_ram_02db4064，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d7841a，根据条件分支处理。
// 名称：FUN_ram_02d7831c
// 地址：0x2d7831c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7831c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_gp;
  char local_21;
  uint local_20;
  int local_1c [3];

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x11a7,"CDDA_NAV_RepeatAB");
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  uVar3 = 2;
  if ((*(uint *)(*(int *)(unaff_gp + -0x1cd4) + 0x88) & 1) == 0) {
    FUN_ram_02d75334(&local_21);
    uVar3 = 1;
    if (local_21 != '\0') {
      iVar1 = *(int *)(unaff_gp + -0x1cd4);
      if (*(char *)(iVar1 + 5) == '\0') {
        FUN_ram_02db4064(*(undefined4 *)(iVar1 + 0x44),&local_20);
      }
      else {
        local_20 = *(uint *)(iVar1 + 0x68);
      }
      local_1c[0] = 0;
      FUN_ram_02d77d3e(local_1c);
      if (local_1c[0] == 1) {
        uVar2 = *(uint *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x34) + 4);
        if (local_20 < uVar2) {
          uVar2 = uVar2 - local_20;
        }
        else {
          uVar2 = local_20 - uVar2;
        }
        uVar3 = 3;
        if (uVar2 < 5) goto LAB_ram_02d7841a;
      }
      local_1c[1] = 0x20008;
      local_1c[2] = local_20;
      iVar1 = FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 8),local_1c + 1,8);
      if (iVar1 == 0) {
        iVar1 = *(int *)(unaff_gp + -0x1cd4);
        *(uint *)(iVar1 + 0x88) = *(uint *)(iVar1 + 0x88) | 1;
        FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x20));
        uVar3 = 0;
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0x11d9,"CDDA_NAV_RepeatAB");
        uVar3 = 0xfffffffe;
      }
    }
  }
LAB_ram_02d7841a:
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10));
  return uVar3;
}
