// 功能：按输入低字节索引半字地址表，读取时序字段。读数为 -1 时采用 0xc00，否则按八倍读数加 0xe0 设置阈值。
// 名称：FUN_80044934
// 地址：0x80044934
// 组件：array_mp_8733b_fw_nic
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

  uStack_28 = uRam80200e7c;
  uStack_24 = uRam80200e80;
  uStack_20 = uRam80200e84;
  param_1 = param_1 & 0xff;
  iVar2 = (*pcRam80200488)(uRam802051d4);
  if ((iVar2 == 1) && ((bRam802051b7 & 0x7f) != 0)) {
    uRam80206de8 = (*pcRam80200590)(param_1,0);
    if (*psRam80201800 == -1) {
      sRam80206e36 = 0xc00;
    }
    else {
      sRam80206e36 = *psRam80201800 * 8 + 0xe0;
    }
    if ((bRam802051b8 & 0xf) == 1) {
      uVar1 = *(ushort *)((int)&uStack_28 + param_1 * 2);
      if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
        uVar3 = *(uint *)((uint)*(ushort *)((int)&uStack_28 + param_1 * 2) + iRam80201408);
      }
      else {
        uVar3 = *(uint *)((uint)uVar1 + iRam8020140c);
      }
      if (((uVar3 & 0x2000) != 0) &&
         (bRam80206d9f = (byte)(uVar3 >> 0x18), (uVar3 >> 0x10 & 0xff) != 0)) {
        bRam80206d9e = (byte)(uVar3 >> 0x10);
      }
      if (bRam80206d9f == 0) {
        bRam80206d9f = bRam80206d9e;
      }
    }
    if (cRam80206e4d == '\0') {
      FUN_80041c4c();
    }
    else {
      cRam80206e4d = '\0';
    }
    uRam80206da1 = 0;
    uRam80206da2 = 0;
    iRam80207024 = iRam80207024 + 1;
    FUN_80044794(5);
    *puRam802017f0 = 0;
    *puRam802017f4 = 2;
    bRam80206d99 = bRam80206d99 & 0xed;
    if (((bRam802051b6 & 1) == 0) && ((bRam80206ba8 & 1) == 0)) {
      FUN_8004463c(param_1);
    }
    else {
      FUN_8004fd50(param_1);
    }
    if ((bRam80206d94 & 0x40) != 0) {
      if ((bRam80206d95 & 0x10) == 0) {
        if (bRam80206d9f == bRam80206d9e) {
          bRam80206d95 = bRam80206d95 | 0x10;
          FUN_8004af88(param_1);
          (*pcRam802001d0)(param_1);
          iVar2 = FUN_800427a4();
          if (iVar2 == 0) {
            (*pcRam802001bc)(param_1);
            (*pcRam802001c4)(param_1);
          }
          bRam80206d9f = bRam80206d9f - 1;
        }
      }
      else if (((((bRam802051b8 & 0xf) == 1) &&
                (uStack_18 = (uint)bRam80206d9f, bRam80206d9e != uStack_18)) &&
               (uVar3 = FUN_8004af5c(param_1), uVar3 != uStack_18)) && ((bRam80206d94 & 0x20) != 0))
      {
        bRam80206d95 = bRam80206d95 & 0xef;
        (*pcRam802001cc)(param_1);
        (*pcRam802001c0)(param_1);
        (*pcRam802001c8)(param_1);
      }
    }
    uRam80206da5 = 1;
    bRam80206d94 = bRam80206d94 | 0x20;
  }
  if (((bRam802051b6 & 2) == 0) || ((bRam80206ba8 & 2) == 0)) {
    bRam80206d94 = bRam80206d94 | 0x20;
  }
  return;
}
