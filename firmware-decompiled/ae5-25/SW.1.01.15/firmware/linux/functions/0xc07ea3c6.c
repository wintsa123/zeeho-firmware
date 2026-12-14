// 功能：初始化时钟框架调试接口：在 debugfs 创建 clk 目录及 clk_summary、clk_dump、clk_orphan_summary、clk_orphan_dump 文件，随后持锁遍历时钟链表并调用 clk_debug_create_one 为每个时钟建立调试节点。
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
