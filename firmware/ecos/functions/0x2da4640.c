// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02da4f2a、FUN_ram_02da4fa2、FUN_ram_02da44b2、FUN_ram_02da4d94，操作全局量 LAB_ram_02da4700，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02da4640
// 地址：0x2da4640
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da4640(int param_1)

{
  int unaff_gp;
  int local_130;
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [280];

  FUN_ram_02d10ba6(auStack_128,unaff_gp + 0x19f38,0x118);
  if (param_1 == 0) {
    FUN_ram_02da4f2a(3,&local_130,0);
  }
  else {
    if ((param_1 == 1) || (param_1 == 8)) {
      FUN_ram_02da4f2a(3,&local_130,1);
      FUN_ram_02da4f2a(0,auStack_12c,1);
      if (local_130 == 0xff) {
        return 7;
      }
      FUN_ram_02da4fa2(local_130,auStack_128,1);
      FUN_ram_02da44b2(param_1,local_130,auStack_128);
      param_1 = 1;
      goto LAB_ram_02da4700;
    }
    if (1 < param_1 - 2U) {
      return 0;
    }
    FUN_ram_02da4f2a(3,&local_130,param_1);
  }
  FUN_ram_02da4f2a(0,auStack_12c,param_1);
  if (local_130 == 0xff) {
    return 7;
  }
  FUN_ram_02da4fa2(local_130,auStack_128,param_1);
  FUN_ram_02da44b2(param_1,local_130,auStack_128);
LAB_ram_02da4700:
  FUN_ram_02da4d94(3,0xff,param_1);
  return 0;
}
