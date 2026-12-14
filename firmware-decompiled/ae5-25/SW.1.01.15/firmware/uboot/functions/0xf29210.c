// 功能：以 0xf261b0、0xf260e8 返回值、配置倍数和 50 或 60 计算目标时钟，按接口调整后调用 0xf27f5c。
// 名称：FUN_00f29210
// 地址：0xf29210
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f29210(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;

  uStack_14 = param_2;
  iVar1 = FUN_00f261b0();
  iVar2 = FUN_00f260e8();
  if (DAT_00f72df0 == 2) {
    iVar3 = 0x32;
  }
  else {
    iVar3 = 0x3c;
  }
  iVar1 = (uint)DAT_00f72df4 * iVar3 * iVar2 * iVar1;
  if (DAT_00f72df0 == 1) {
    iVar2 = FUN_00f58e68(iVar1,1000,(uint)DAT_00f72df4,1,param_1);
    iVar1 = iVar1 - iVar2;
  }
  if (DAT_00f72e70 == '\x02') {
    if (DAT_00f72de8 != '\x06') {
      return 1;
    }
    FUN_00f25908((int)&uStack_14 + 3);
    if (uStack_14._3_1_ != '\x03') {
      return 1;
    }
    _DAT_9c000208 = 0x20002;
    iVar1 = FUN_00f27b48(iVar1);
    if (iVar1 == 0) {
      return 1;
    }
    FUN_00f28f9c();
    FUN_00f27f5c(iVar1,iVar1);
    _DAT_9c00021c = 0x400000;
    _DAT_9c000a00 = _DAT_9c000a00 & 0xfffffffe;
    return 0;
  }
  if (DAT_00f72e70 == '\x03') {
    if (DAT_00f72de8 != '\x06') {
      return 1;
    }
    FUN_00f25908((int)&uStack_14 + 3);
    if (uStack_14._3_1_ != '\x03') {
      return 1;
    }
    _DAT_9c000208 = 0x20000;
    iVar1 = FUN_00f28dd0(iVar1);
    if (iVar1 == 0) {
      return 1;
    }
    FUN_00f28f9c();
    FUN_00f27f5c(iVar1,iVar1);
    _DAT_9c000234 = 0x200000;
    return 0;
  }
  if (DAT_00f72e70 == '\x01') {
    _DAT_9c000208 = 0x20000;
    iVar1 = FUN_00f28dd0(iVar1);
    if ((iVar1 != 0) && (DAT_00f72de8 == '\x06')) {
      FUN_00f25908((int)&uStack_14 + 3);
      iVar2 = FUN_00f58e68(iVar1 * 6,5);
      FUN_00f58e68(iVar2 * 3,(uStack_14 >> 0x18) + 1);
      iVar2 = FUN_00f27b48();
      goto LAB_00f2935c;
    }
    _DAT_9c000234 = 0x200000;
  }
  else {
    _DAT_9c000208 = 0x20002;
    iVar1 = FUN_00f27b48(iVar1);
    if ((iVar1 != 0) && (DAT_00f72de8 == '\x06')) {
      FUN_00f25908((int)&uStack_14 + 3);
      iVar2 = FUN_00f58e68(iVar1 * 6,5);
      FUN_00f58e68(iVar2 * 3,(uStack_14 >> 0x18) + 1);
      iVar2 = FUN_00f28dd0();
LAB_00f2935c:
      if (iVar2 != 0) {
        FUN_00f28f9c();
      }
      goto LAB_00f292f4;
    }
    _DAT_9c000a00 = _DAT_9c000a00 & 0xfffffffe;
    _DAT_9c00021c = 0x400000;
  }
  iVar2 = 1;
LAB_00f292f4:
  if (iVar2 == 0 || iVar1 == 0) {
    return 1;
  }
  FUN_00f27f5c(iVar1,iVar2);
  return 0;
}
