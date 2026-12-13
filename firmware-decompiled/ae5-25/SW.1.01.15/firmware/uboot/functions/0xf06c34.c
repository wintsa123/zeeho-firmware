// 功能：功能未能确认；函数体调用了 FUN_00f57fa0、FUN_00f58d88。
// 名称：FUN_00f06c34
// 地址：0xf06c34
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f06c34(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10c;
  undefined1 auStack_108 [256];

  FUN_00f57fa0(auStack_108,0,0xff);
  FUN_00f58d88(auStack_108,"nand getaddr %s 0x%x",param_1,&local_10c);
  iVar1 = FUN_00f0a0c4(auStack_108,0);
  if (iVar1 == 0) {
    FUN_00f19ce4("%s %s %d get %s nand addr 0x%x\n","[vendordata]","sp_vd_get_partition_addr",0x3a6,
                 param_1,local_10c);
  }
  else {
    local_10c = 0xffffffff;
  }
  return local_10c;
}
