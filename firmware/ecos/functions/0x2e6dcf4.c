// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6dedc、FUN_ram_02e6869e，使用字符串 "invalid prescale, period=%d rclk=%d D=%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e6dcf4
// 地址：0x2e6dcf4
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e6dcf4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;

  iVar4 = param_1 - 1;
  *(int *)(unaff_gp + 0x5f3c) = iVar4;
  uVar1 = 27000000 / (((_DAT_ram_9c00061c & 0xff) + 1) * 2);
  uVar2 = (uVar1 / param_1) / 1000;
  iVar3 = uVar2 - 1;
  if (iVar3 != -1) {
    *(uint *)(unaff_gp + 0x5f38) = uVar1 / uVar2;
    _DAT_ram_9c000640 = 0xf;
    _DAT_ram_9c000644 = iVar3;
    _DAT_ram_9c000648 = iVar4;
    _DAT_ram_9c00064c = iVar4;
    FUN_ram_02e6dedc(0x83,0,1);
    return;
  }
  FUN_ram_02e6869e("invalid prescale, period=%d rclk=%d D=%d\n");
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
