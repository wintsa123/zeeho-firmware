// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f33de8，使用字符串 "[CFCP] %s.L%d check_range field_type error va…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00f30da0
// 地址：0xf30da0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f30da0(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;

  bVar1 = *param_1;
  uVar4 = bVar1 & 0xf;
  if ((bVar1 & 0xf) == 0 || uVar4 == 1) {
    uVar4 = (bVar1 & 0x7f) >> 4;
    if (uVar4 - 1 < 4) {
      return 1;
    }
    pcVar2 = "[CFCP] %s.L%d check_range field_type error value : %d\n";
    uVar3 = 0xcc;
  }
  else {
    pcVar2 = "[CFCP] %s.L%d check_range field_ACK error value : %d\n";
    uVar3 = 199;
  }
  FUN_00f33de8(pcVar2,"check_FRAME0",uVar3,uVar4,param_4);
  return 0;
}
