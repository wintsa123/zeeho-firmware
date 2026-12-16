// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c0e8、FUN_ram_02e6c0a2、FUN_ram_02e6869e、FUN_ram_02e6ef76，使用字符串 "/CD_REC"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7bc4a
// 地址：0x2d7bc4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bc4a(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  undefined1 auStack_74 [100];

  iVar2 = *(int *)(unaff_gp + -0x1e1f4);
  if (*(char *)(iVar2 + 0x42) == '\0') {
    FUN_ram_02d10b6c(auStack_74,0,100);
    iVar2 = iVar2 + 0x48;
    FUN_ram_02e6c0e8(auStack_74,*(int *)(unaff_gp + -0x1cd4) + 0xb8);
    FUN_ram_02e6c0a2(auStack_74,"/CD_REC");
    FUN_ram_02e6c0e8(iVar2,auStack_74);
    if (iVar2 == 0) {
      FUN_ram_02e6869e("[CDDA_RIP]Dir name is null\n");
      return 0xfffffffc;
    }
    iVar1 = FUN_ram_02e6ef76(iVar2);
    if (iVar1 == 0) {
      FUN_ram_02e6869e("[CDDA_RIP]Creat dir:%s\n",iVar2);
      iVar2 = FUN_ram_02e6e8f2(iVar2,0x1ff);
      if (iVar2 == 0) {
        *(undefined1 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x42) = 1;
        return 0;
      }
      FUN_ram_02e6869e("[CDDA_RIP]%s(%d):%s(): error!\n","cdda_ripping.c",0x388,
                       "_CDDA_Rip_CreateDir");
      *(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x200) = 4;
      return 0xfffffff4;
    }
    FUN_ram_02e6f05a();
    FUN_ram_02e6869e("[CDDA_RIP]Dir already exist\n");
    *(undefined1 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x42) = 1;
  }
  return 0xc;
}
