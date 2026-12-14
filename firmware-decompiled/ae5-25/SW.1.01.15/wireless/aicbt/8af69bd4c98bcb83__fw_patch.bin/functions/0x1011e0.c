// 功能：按查询状态选择多组控制字，调用区间处理例程并临时修改 0x40620508，恢复后执行四轮配置。
// 名称：FUN_001011e0
// 地址：0x1011e0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001011e0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 local_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [36];

  iVar2 = func_0x000890c4();
  uVar1 = _DAT_40620508;
  if (iVar2 == 1) {
    local_48 = 0x264203;
    _DAT_40620508 = _DAT_40620508 & 0xffffff0f | 0x70;
    FUN_001010c4(&local_48,auStack_44);
    local_48 = 0x2300f;
    _DAT_40620508 = uVar1;
    func_0x00089be8(&local_48,0);
    func_0x000899bc(0);
    FUN_00100d94(1,auStack_34);
    func_0x0008a6b0(1);
    FUN_00100f9c();
  }
  else if ((iVar2 - 2U & 0xff) < 2) {
    local_48 = 0x264203;
    _DAT_40620508 = _DAT_40620508 & 0xffffff0f | 0x70;
    FUN_00100fb0(&local_48,auStack_44);
    _DAT_40620508 = uVar1;
    func_0x0008a6b0(iVar2);
    FUN_00100f60();
  }
  return;
}
