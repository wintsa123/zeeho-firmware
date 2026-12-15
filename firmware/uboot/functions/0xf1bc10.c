// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00f075ec、FUN_00f19ce4，使用字符串 "%s %s %d Error: update position failed "，并访问全局量 DAT_00f97a2c，根据条件分支处理。
// 名称：FUN_00f1bc10
// 地址：0xf1bc10
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00f077e8) */

undefined4 FUN_00f1bc10(void)

{
  int iVar1;

  DAT_00f97a2c = 0;
  DAT_00f97a45 = 0;
  DAT_00f7761c = 0;
  iVar1 = FUN_00f075ec(0,0x20,&DAT_00f97a2c);
  if (iVar1 == 0) {
    FUN_00f19ce4("%s %s %d Error: update position failed\n","[vendordata]","sp_vd_write_flush",0x2eb
                );
    return 0xffffffff;
  }
  return 0;
}
