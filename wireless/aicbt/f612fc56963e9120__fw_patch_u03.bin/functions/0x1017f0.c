// 功能：根据当前模式与请求方向检查 0x4004405c，在临界区调用成对配置例程，维护重试计数和待处理状态。
// 名称：FUN_001017f0
// 地址：0x1017f0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001017f0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;

  if (DAT_0010df08 != 0) {
    return 1;
  }
  if (param_2 == 0) {
    return 1;
  }
  if (param_1 == 0) {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    if ((uVar2 & 1) == 0) {
      disableIRQinterrupts();
    }
    if ((_DAT_4004405c == 0) && (func_0x000891ba(1), _DAT_4004405c == 0)) {
      func_0x000891ba(1);
    }
    else {
      FUN_001017a4(param_2);
      _DAT_4004405c = 1;
      func_0x000891ba(1);
      param_1 = 1;
    }
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
    DAT_0010e50c = DAT_0010e50c + 1;
  }
  else {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    if ((uVar2 & 1) == 0) {
      disableIRQinterrupts();
      if (_DAT_4004405c == 0) {
        param_1 = 0;
        if ((uVar2 & 1) != 0) goto LAB_001018bc;
      }
      else {
        FUN_001017a4(param_2);
        _DAT_4004405c = 1;
      }
    }
    else {
      if (_DAT_4004405c == 0) goto LAB_001018bc;
      FUN_001017a4(param_2);
      _DAT_4004405c = 1;
      if ((uVar2 & 1) != 0) {
        DAT_0010e50c = 0;
        DAT_0010e510 = 0;
        DAT_0010e514 = 0;
        _DAT_4004405c = 1;
        return param_1;
      }
    }
    enableIRQinterrupts();
  }
  if (param_1 != 0) {
    DAT_0010e50c = 0;
    DAT_0010e510 = 0;
    DAT_0010e514 = 0;
    return param_1;
  }
LAB_001018bc:
  if (DAT_0010e50c < 6) {
    DAT_0010e514 = 1;
    DAT_0010e510 = param_2;
    func_0x000841f0("p_s_p");
    return 0;
  }
  DAT_0010e514 = 0;
  DAT_0010e510 = 0;
  DAT_0010e50c = 0;
  return 0;
}
