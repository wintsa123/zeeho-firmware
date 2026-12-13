// 功能：功能未能确认；时钟框架的初始化路径（clk_debug_init），调用 debugfs_create_dir、debugfs_create_file、mutex_lock。
// 名称：clk_debug_init
// 地址：0xc07ea3c6
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 clk_debug_init(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  _DAT_c084818c = debugfs_create_dir(&DAT_c07652b4,0);
  if ((((_DAT_c084818c == 0) ||
       (iVar2 = debugfs_create_file("clk_summary",0x124,_DAT_c084818c,&DAT_c081d5f0,&DAT_c06ebe84),
       iVar2 == 0)) ||
      (iVar2 = debugfs_create_file("clk_dump",0x124,_DAT_c084818c,&DAT_c081d5f0,&DAT_c06ebefc),
      iVar2 == 0)) ||
     ((iVar2 = debugfs_create_file("clk_orphan_summary",0x124,_DAT_c084818c,&DAT_c081d5fc,
                                   &DAT_c06ebe84), iVar2 == 0 ||
      (iVar2 = debugfs_create_file("clk_orphan_dump",0x124,_DAT_c084818c,&DAT_c081d5fc,&DAT_c06ebefc
                                  ), iVar2 == 0)))) {
    uVar1 = 0xfffffff4;
  }
  else {
    mutex_lock(&DAT_c081d604);
    for (piVar3 = (int *)_DAT_c0848190; (piVar3 != (int *)0x0 && (piVar3 + -0x1b != (int *)0x0));
        piVar3 = (int *)*piVar3) {
      clk_debug_create_one(piVar3 + -0x1b,_DAT_c084818c);
    }
    _DAT_c0848194 = 1;
    mutex_unlock(&DAT_c081d604);
    uVar1 = 0;
  }
  return uVar1;
}
