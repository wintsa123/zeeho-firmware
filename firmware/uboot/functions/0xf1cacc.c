// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f19ce4、FUN_00f58d88、FUN_00f0a0c4、FUN_00f3504c、FUN_00f003c0，使用字符串 "car iop start.. "，并访问全局量 LAB_00f5eae4_1，根据条件分支处理。
// 名称：FUN_00f1cacc
// 地址：0xf1cacc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f1cacc(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_108 [256];

  FUN_00f19ce4("car iop start..\n");
  FUN_00f19ce4("iop_buffer_addr = 0x%08X\n",0x2400000);
  FUN_00f58d88(auStack_108,"nand read 0x%x %s 0x%x",0x2408000,"iop_car",0x2800);
  iVar2 = FUN_00f0a0c4(auStack_108,0);
  if (iVar2 == 0) {
    FUN_00f3504c(0,&LAB_00f5eae4_1);
    uVar3 = FUN_00f003c0();
    uVar1 = FUN_00f58e68(uVar3,1000000);
    FUN_00f00630(uVar1,0x2400000);
  }
  return iVar2;
}
