// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1acd0，使用字符串 "DI_IF Semaphor"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d4c2ee
// 地址：0x2d4c2ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4c2ee(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x25d8) != 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d1acd0("DI_IF Semaphor",1,1,unaff_gp + -0x25d8);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_ram_02d1acd0("DI_InstanceNum Semaphor",2,2,unaff_gp + -0x25dc), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffffd;
}
