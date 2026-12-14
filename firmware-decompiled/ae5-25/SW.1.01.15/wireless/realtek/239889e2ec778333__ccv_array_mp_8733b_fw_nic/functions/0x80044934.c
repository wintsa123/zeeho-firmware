// 功能：按输入低字节索引半字地址表，读取时序字段。读数为 -1 时采用 0xc00，否则按八倍读数加 0xe0 设置阈值。
// 名称：FUN_80044934
// 地址：0x80044934
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044934(uint param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  uint uStack_18;

  uStack_28 = uRam80200e84;
  uStack_24 = uRam80200e88;
  uStack_20 = uRam80200e8c;
  param_1 = param_1 & 0xff;
  iVar2 = (*pcRam80200488)(uRam802051ec);
  if ((iVar2 == 1) && ((bRam802051cf & 0x7f) != 0)) {
    uRam80206e00 = (*pcRam80200590)(param_1,0);
    if (*psRam80201808 == -1) {
      sRam80206e4e = 0xc00;
    }
    else {
      sRam80206e4e = *psRam80201808 * 8 + 0xe0;
    }
    if ((bRam802051d0 & 0xf) == 1) {
      uVar1 = *(ushort *)((int)&uStack_28 + param_1 * 2);
      if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
        uVar3 = *(uint *)((uint)*(ushort *)((int)&uStack_28 + param_1 * 2) + iRam80201410);
      }
      else {
        uVar3 = *(uint *)((uint)uVar1 + iRam80201414);
      }
      if (((uVar3 & 0x2000) != 0) &&
         (bRam80206db7 = (byte)(uVar3 >> 0x18), (uVar3 >> 0x10 & 0xff) != 0)) {
        bRam80206db6 = (byte)(uVar3 >> 0x10);
      }
      if (bRam80206db7 == 0) {
        bRam80206db7 = bRam80206db6;
      }
    }
    if (cRam80206e65 == '\0') {
      FUN_80041c4c();
    }
    else {
      cRam80206e65 = '\0';
    }
    uRam80206db9 = 0;
    uRam80206dba = 0;
    iRam8020703c = iRam8020703c + 1;
    FUN_80044794(5);
    *puRam802017f8 = 0;
    *puRam802017fc = 2;
    bRam80206db1 = bRam80206db1 & 0xed;
    if (((bRam802051ce & 1) == 0) && ((bRam80206bc0 & 1) == 0)) {
      FUN_8004463c(param_1);
    }
    else {
      FUN_8004fd70(param_1);
    }
    if ((bRam80206dac & 0x40) != 0) {
      if ((bRam80206dad & 0x10) == 0) {
        if (bRam80206db7 == bRam80206db6) {
          bRam80206dad = bRam80206dad | 0x10;
          FUN_8004af88(param_1);
          (*pcRam802001d0)(param_1);
          iVar2 = FUN_800427a4();
          if (iVar2 == 0) {
            (*pcRam802001bc)(param_1);
            (*pcRam802001c4)(param_1);
          }
          bRam80206db7 = bRam80206db7 - 1;
        }
      }
      else if (((((bRam802051d0 & 0xf) == 1) &&
                (uStack_18 = (uint)bRam80206db7, bRam80206db6 != uStack_18)) &&
               (uVar3 = FUN_8004af5c(param_1), uVar3 != uStack_18)) && ((bRam80206dac & 0x20) != 0))
      {
        bRam80206dad = bRam80206dad & 0xef;
        (*pcRam802001cc)(param_1);
        (*pcRam802001c0)(param_1);
        (*pcRam802001c8)(param_1);
      }
    }
    uRam80206dbd = 1;
    bRam80206dac = bRam80206dac | 0x20;
  }
  if (((bRam802051ce & 2) == 0) || ((bRam80206bc0 & 2) == 0)) {
    bRam80206dac = bRam80206dac | 0x20;
  }
  return;
}
