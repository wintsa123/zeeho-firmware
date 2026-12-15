// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004519c、FUN_80044544，操作全局量 LAB_8004fe78，根据条件分支处理。
// 名称：FUN_8004fd50
// 地址：0x8004fd50
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fd50(uint param_1)

{
  ushort uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_18;

  param_1 = param_1 & 0xff;
  uStack_20 = uRam80200ea0;
  uStack_1c = uRam80200ea4;
  uStack_18 = uRam80200ea8;
  uVar1 = *(ushort *)((int)&uStack_20 + param_1 * 2);
  if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((uint)*(ushort *)((int)&uStack_20 + param_1 * 2) + iRam80201408);
  }
  else {
    uVar1 = *(ushort *)((uint)uVar1 + iRam8020140c);
  }
  if ((uVar1 & 0xc000) == 0) {
    bRam80206d99 = bRam80206d99 & 0xfc;
    return;
  }
  if ((uVar1 & 0x4000) == 0) {
    bRam80206d99 = bRam80206d99 & 0xfe;
  }
  else {
    if ((bRam802051b7 & 0x7f) == 2) {
      if ((bRam802051ba & 1) != 0) {
        if ((bRam802051b8 & 0xf0) == 0x10) {
          bRam80206d99 = bRam80206d99 | 4;
          FUN_8004519c(1,0);
        }
        goto LAB_8004fe78;
      }
    }
    else if ((bRam802051b8 & 0xf0) == 0x20) {
      bRam80206d99 = bRam80206d99 | 1;
      FUN_80044544(param_1);
      goto LAB_8004fe78;
    }
    bRam80206d99 = bRam80206d99 | 1;
    (*pcRam802005a0)();
  }
LAB_8004fe78:
  if ((short)uVar1 < 0) {
    bRam80206d99 = bRam80206d99 | 2;
    (*pcRam80200248)(0x154,0,uRam802051bf);
    bRam80206d94 = bRam80206d94 | 2;
  }
  else {
    bRam80206d99 = bRam80206d99 & 0xfd;
  }
  return;
}
