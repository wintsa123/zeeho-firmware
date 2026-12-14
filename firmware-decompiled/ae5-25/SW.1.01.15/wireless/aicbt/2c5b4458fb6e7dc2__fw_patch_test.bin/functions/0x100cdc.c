// 功能：在保留中断状态的临界区复制 0x24 字节计数，检查分母后计算误包率与误码率，按附加计数是否非零选择统计输出格式。
// 名称：FUN_00100cdc
// 地址：0x100cdc
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

void FUN_00100cdc(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    iVar3 = isIRQinterruptsEnabled();
  }
  if (iVar3 << 0x1f < 0) {
    func_0x000d8af0(&local_3c,*(int *)(DAT_0010274c + 0xc) + 0x10,0x24);
  }
  else {
    disableIRQinterrupts();
    func_0x000d8af0(&local_3c,*(int *)(DAT_0010274c + 0xc) + 0x10,0x24);
    enableIRQinterrupts();
  }
  uVar4 = 0;
  if (local_3c != 0) {
    uVar4 = func_0x000d8254((local_3c - local_38) * 100,local_3c);
  }
  uVar2 = 0;
  if (local_24 != 0) {
    uVar2 = func_0x000d8254(local_20 * 10000,local_24);
  }
  if ((local_2c == 0 && local_28 == 0) && local_1c == 0) {
    func_0x000841b0("po:%4d, so:%4d, he:%4d, ce:%4d, bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n",
                    local_38,local_3c,local_34,local_30,local_24,local_20,uVar4,0,uVar2,0);
  }
  else {
    func_0x000841b0("po:%4d, so:%4d, he:%4d, ce:%4d, oe:%4d, cole:%4d, pn:%4d bc:%7d, be:%7d, per:%d.%d, ber:%d.%d\r\n"
                    ,local_38,local_3c,local_34,local_30,local_2c,local_28,local_1c,local_24,
                    local_20,uVar4,0,uVar2,0);
  }
  return;
}
