// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004519c、FUN_80044544，操作全局量 LAB_8004fe98，根据条件分支处理。
// 名称：FUN_8004fd70
// 地址：0x8004fd70
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fd70(uint param_1)

{
  ushort uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;

  param_1 = param_1 & 0xff;
  uStack_20 = uRam80200ea8;
  uStack_1c = uRam80200eac;
  uStack_18 = uRam80200eb0;
  uVar1 = *(ushort *)((int)&uStack_20 + param_1 * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&uStack_20 + param_1 * 2) + iRam80201410);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + iRam80201414);
  }
  if ((uVar1 & 0xc000) == 0) {
    bRam80206db1 = bRam80206db1 & 0xfc;
    return;
  }
  if ((uVar1 & 0x4000) == 0) {
    bRam80206db1 = bRam80206db1 & 0xfe;
  }
  else {
    if ((bRam802051cf & 0x7f) == 2) {
      if ((bRam802051d2 & 1) != 0) {
        if ((bRam802051d0 & 0xf0) == 0x10) {
          bRam80206db1 = bRam80206db1 | 4;
          FUN_8004519c(1,0);
        }
        goto LAB_8004fe98;
      }
    }
    else if ((bRam802051d0 & 0xf0) == 0x20) {
      bRam80206db1 = bRam80206db1 | 1;
      FUN_80044544(param_1);
      goto LAB_8004fe98;
    }
    bRam80206db1 = bRam80206db1 | 1;
    (*pcRam802005a0)();
  }
LAB_8004fe98:
  if ((short)uVar1 < 0) {
    bRam80206db1 = bRam80206db1 | 2;
    (*pcRam80200248)(0x154,0,uRam802051d7);
    bRam80206dac = bRam80206dac | 2;
  }
  else {
    bRam80206db1 = bRam80206db1 & 0xfd;
  }
  return;
}
