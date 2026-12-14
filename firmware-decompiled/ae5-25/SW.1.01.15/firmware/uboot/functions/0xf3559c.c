// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3546c、FUN_00f19ce4、FUN_00f5822c，使用字符串 "Status Error: 0x%08X "，并访问全局量 LAB_00f35634，根据条件分支处理。
// 名称：FUN_00f3559c
// 地址：0xf3559c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f3559c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined2 local_2c [2];
  undefined4 local_28;
  int local_24;
  uint local_20;

  local_2c[0] = 0xd;
  local_28 = 0x15;
  iVar2 = 5;
  local_24 = (uint)*(ushort *)(param_1 + 0x5c) << 0x10;
  do {
    iVar1 = FUN_00f3546c(param_1,local_2c,0);
    if (iVar1 == 0) {
      if (((local_20 & 0x100) != 0) && ((local_20 & 0x1e00) != 0xe00)) {
        if (0 < param_2) {
          return 0;
        }
        goto LAB_00f35634;
      }
      if ((local_20 & 0xfdf94080) != 0) {
        FUN_00f19ce4("Status Error: 0x%08X\n");
        return -0x12;
      }
    }
    else {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return iVar1;
      }
    }
    FUN_00f5822c(1000);
    bVar3 = param_2 == 0;
    param_2 = param_2 + -1;
    if (bVar3) {
LAB_00f35634:
      FUN_00f19ce4("Timeout waiting card ready\n");
      return -0x13;
    }
  } while( true );
}
