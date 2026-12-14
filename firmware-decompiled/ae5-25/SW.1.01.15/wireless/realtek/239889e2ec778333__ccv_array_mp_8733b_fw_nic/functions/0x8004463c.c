// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044064、FUN_800405bc、FUN_800445ec，根据条件分支处理。
// 名称：FUN_8004463c
// 地址：0x8004463c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004463c(uint param_1)

{
  ushort uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;

  uStack_20 = uRam80200e90;
  param_1 = param_1 & 0xff;
  uStack_1c = uRam80200e94;
  uStack_18 = uRam80200e98;
  uVar1 = *(ushort *)((int)&uStack_20 + param_1 * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&uStack_20 + param_1 * 2) + iRam80201410);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + iRam80201414);
  }
  if ((uVar1 & 0xc000) == 0) {
    bRam80206db1 = bRam80206db1 & 0xf8;
    FUN_80044064(param_1);
  }
  else {
    if ((uVar1 & 0x4000) == 0) {
      bRam80206db1 = bRam80206db1 & 0xfa;
    }
    else {
      FUN_800405bc(0);
      FUN_800445ec(param_1);
    }
    if ((short)uVar1 < 0) {
      bRam80206db1 = bRam80206db1 | 2;
      (*pcRam80200248)(0x154,0,uRam802051d7);
      bRam80206dac = bRam80206dac | 2;
    }
    else {
      bRam80206db1 = bRam80206db1 & 0xfd;
    }
  }
  return;
}
