// 功能：根据当前模式与请求方向检查 0x4004405c，在临界区调用成对配置例程，维护重试计数和待处理状态。
// 名称：FUN_00101698
// 地址：0x101698
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101698(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;

  if (DAT_0010bd98 != 0) {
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
    if ((_DAT_4004405c == 0) && (func_0x0008918a(1), _DAT_4004405c == 0)) {
      func_0x0008918a(1);
    }
    else {
      FUN_0010164c(param_2);
      _DAT_4004405c = 1;
      func_0x0008918a(1);
      param_1 = 1;
    }
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
    DAT_0010c384 = DAT_0010c384 + 1;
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
        if ((uVar2 & 1) != 0) goto LAB_00101764;
      }
      else {
        FUN_0010164c(param_2);
        _DAT_4004405c = 1;
      }
    }
    else {
      if (_DAT_4004405c == 0) goto LAB_00101764;
      FUN_0010164c(param_2);
      _DAT_4004405c = 1;
      if ((uVar2 & 1) != 0) {
        DAT_0010c384 = 0;
        DAT_0010c388 = 0;
        DAT_0010c38c = 0;
        _DAT_4004405c = 1;
        return param_1;
      }
    }
    enableIRQinterrupts();
  }
  if (param_1 != 0) {
    DAT_0010c384 = 0;
    DAT_0010c388 = 0;
    DAT_0010c38c = 0;
    return param_1;
  }
LAB_00101764:
  if (DAT_0010c384 < 6) {
    DAT_0010c38c = 1;
    DAT_0010c388 = param_2;
    func_0x000841b0("p_s_p");
    return 0;
  }
  DAT_0010c38c = 0;
  DAT_0010c388 = 0;
  DAT_0010c384 = 0;
  return 0;
}
