// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f300c0、FUN_00f58d88、FUN_00f0a0c4、FUN_00f06574，使用字符串 "Notice: vendordata & vd_restore partition are…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f06608
// 地址：0xf06608
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06608(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined1 auStack_110 [260];

  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  FUN_00f19ce4(
              "Notice: vendordata & vd_restore partition are broken, using initial ready only binary!!!\n"
              );
  FUN_00f19ce4(
              "Notice: vendordata & vd_restore partition are broken, using initial ready only binary!!!\n"
              );
  FUN_00f19ce4(
              "Notice: vendordata & vd_restore partition are broken, using initial ready only binary!!!\n"
              );
  iVar1 = FUN_00f300c0("runtime_cfg","vendordata.bin",&local_11c,&local_118);
  if (iVar1 < 0) {
    pcVar2 = "%s %s  %d, Error: get_file_info_from_partition fail\n";
  }
  else {
    FUN_00f58d88(auStack_110,"nand getaddr %s 0x%x","runtime_cfg",&local_114);
    iVar1 = FUN_00f0a0c4(auStack_110,0);
    if (iVar1 < 0) {
      pcVar2 = "%s %s  %d, Error: nand getaddr fail\n";
    }
    else {
      FUN_00f58d88(auStack_110,"nand_offread 0x%x 0x%x 0x%x 0x%x",param_1,local_114,local_118,
                   local_11c);
      iVar1 = FUN_00f0a0c4(auStack_110,0);
      if (iVar1 != 0) {
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
        FUN_00f19ce4("ERROR: %s part read failed, addr=0x%x, ret=%d\n","runtime_cfg",local_114,iVar1
                    );
        FUN_00f19ce4("\n!!!!!!!!!!!!!!!!\n");
        return 0xffffffff;
      }
      iVar1 = FUN_00f06574(param_1);
      if (iVar1 != 0) {
        return 0;
      }
      pcVar2 = "%s %s %d Error: the content read from rtcfg is broken\n";
    }
  }
  FUN_00f19ce4(pcVar2,"[vendordata]");
  return 0xffffffff;
}
