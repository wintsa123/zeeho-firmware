// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f300c0、FUN_00f58d88、FUN_00f0a0c4、FUN_00f19ce4，使用字符串 "runtime_cfg"，并访问全局量 DAT_00f5f7e8，根据条件分支处理。
// 名称：FUN_00f05a1c
// 地址：0xf05a1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f05a1c(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 auStack_110 [260];

  FUN_00f57fa0(auStack_110,0,0x100);
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  iVar2 = FUN_00f300c0("runtime_cfg","runtime.cfg",&local_11c,&local_118);
  if (iVar2 < 0) {
    pcVar1 = "%s %s  %d, Error: get_file_info_from_partition fail\n";
  }
  else {
    FUN_00f58d88(auStack_110,"nand getaddr %s 0x%x","runtime_cfg",&local_114);
    iVar2 = FUN_00f0a0c4(auStack_110,0);
    if (-1 < iVar2) {
      FUN_00f58d88(auStack_110,"nand_offread 0x%x 0x%x 0x%x 0x%x",0x28c2000,local_114,local_118,
                   local_11c);
      FUN_00f19ce4(&DAT_00f5f7e8,auStack_110);
      iVar2 = FUN_00f0a0c4(auStack_110,0);
      if (iVar2 != 0) {
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
        FUN_00f19ce4("ERROR: runtime config nand read failed, addr = 0x%x, %d\n",0x28c2000,iVar2);
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
      }
      FUN_00f05774(0x28c2000,0x28c4000);
      return iVar2;
    }
    pcVar1 = "%s %s  %d, Error: nand getaddr fail\n";
  }
  FUN_00f19ce4(pcVar1 + 0x12);
  return iVar2;
}
