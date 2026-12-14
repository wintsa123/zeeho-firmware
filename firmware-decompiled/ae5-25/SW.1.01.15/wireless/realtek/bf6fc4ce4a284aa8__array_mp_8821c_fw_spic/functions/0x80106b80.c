// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801069f4、FUN_80106ac0、FUN_801067dc、FUN_801068d0、FUN_80106710，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_80106b80
// 地址：0x80106b80
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036b80。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80106b80(uint param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;

  bVar2 = 0;
  while (uRam80100fd0 <= param_1) {
    bVar2 = bVar2 + 1;
    if (bVar2 <= bRam80100fcd) {
      param_1 = param_1 - uRam80100fd0;
    }
  }
  if (bRam80100fce != bVar2) {
    FUN_801069f4(bVar2);
    bRam80100fce = bVar2;
  }
  if (cRam80100fdd == '\x01') {
    uVar3 = param_1 >> 0x18;
    param_1 = param_1 & uRam800373d8;
  }
  else {
    uVar3 = 0;
    if (uRam800373d8 < param_1) {
      return 0;
    }
  }
  if (bRam80100fcf != uVar3) {
    FUN_80106ac0(uVar3);
    bRam80100fcf = (byte)uVar3;
  }
  if (param_4 == '\0') {
    uVar1 = FUN_801067dc(param_1,param_2,param_3);
  }
  else if (param_4 == '\x01') {
    uVar1 = FUN_801068d0(param_1,param_2,param_3);
  }
  else if (param_4 == '\x02') {
    uVar1 = FUN_80106710(param_1);
  }
  else if (param_4 == '\x03') {
    uVar1 = FUN_80106644(param_1);
  }
  else {
    uVar1 = 0;
    if (param_4 != '\x04') {
      uVar1 = 1;
    }
  }
  return uVar1;
}
