// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4cfba、FUN_ram_02e6869e、s，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4d2a2
// 地址：0x2d4d2a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d2a2(void)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int unaff_gp;

  puVar4 = *(undefined4 **)(unaff_gp + -0x25c8);
  pcVar3 = (char *)*puVar4;
  uVar1 = FUN_ram_02d4cfba(pcVar3[0xa4]);
  if (uVar1 == 0) {
    if (*(char *)(puVar4 + 1) == '\0') {
      uVar2 = 0xddc;
    }
    else {
      if (*(char *)(puVar4 + 1) != *pcVar3) {
        return 0;
      }
      if (**(char **)(unaff_gp + -0x25c4) != '\0') {
        return 0;
      }
      if (*(short *)(pcVar3 + 0x9e) != 0) {
        return 0;
      }
      uVar2 = 0xde4;
    }
  }
  else {
    if ((2 < uVar1) || (*(char *)(puVar4 + 3) != '\0')) {
      return 0;
    }
    if ((**(char **)(unaff_gp + -0x25c4) != '\0') || (*(short *)(pcVar3 + 0x9e) != 0)) {
      return 0;
    }
    uVar2 = 0xdf4;
  }
  FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar2,"_DVD_PGC_PrecheckLinkNextPG");
  return 0xffffffff;
}
