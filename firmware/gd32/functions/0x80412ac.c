// 功能：更新侧撑开关配置，需反馈时置位等待标志并重设定时器，回调为 0x8040ac4。
// 名称：FUN_080412ac
// 地址：0x80412ac
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080412ac(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_08022640();
  if (param_2 == 1) {
    DAT_2000e62d = DAT_2000e62d | 2;
    FUN_08018c4c(0x8040ac5);
    FUN_08018be4(0x8040ac5,3000);
    if (iVar2 == 1) {
      cVar1 = FUN_080226b0();
      FUN_0801c118(cVar1 + '\x01');
    }
    FUN_08021790();
  }
  return;
}
