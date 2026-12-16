// 功能：执行inet_diag精确定位命令：调用handler的get_exact回调查询单个socket并解锁。
// 名称：inet_diag_cmd_exact
// 地址：0xc06877e4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet_diag_cmd_exact(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = param_4;
  uVar1 = inet_diag_lock_handler(*(undefined1 *)(param_4 + 1));
  if (uVar1 < 0xfffff001) {
    if (param_1 == 0x14) {
      uVar1 = (**(code **)(uVar1 + 4))(param_2,param_3,param_4,*(code **)(uVar1 + 4),iVar2);
      mutex_unlock(&DAT_c0831c6c);
      return uVar1;
    }
    if ((param_1 == 0x15) && (*(code **)(uVar1 + 0xc) != (code *)0x0)) {
      uVar1 = (**(code **)(uVar1 + 0xc))(param_2,param_4);
    }
    else {
      uVar1 = 0xffffffa1;
    }
  }
  mutex_unlock(&DAT_c0831c6c);
  return uVar1;
}
