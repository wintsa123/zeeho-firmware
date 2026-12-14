// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104b08，操作全局量 LAB_80034690、LAB_80034632，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80104484
// 地址：0x80104484
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034484。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104484(uint param_1,uint param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uStack_28;
  uint uStack_24;
  uint auStack_20 [2];
  uint uStack_18;

  uStack_18 = param_2 & 0xff;
  uVar2 = param_1 & 0xffff;
  (*pcRam8020724c)(&uStack_28,0,4);
  (*pcRam8020724c)(&uStack_24,0,4);
  (*pcRam80207250)(&uStack_28,param_4,4);
  (*pcRam80207250)(auStack_20,param_5,4);
  if ((uVar2 < 0x100) || ((uVar2 - 0x1000 & 0xffff) < 0x100)) {
    if (uStack_18 != 4) {
      if (uStack_18 != 5) {
        if (param_3 != '\0') {
          uStack_28 = ~auStack_20[0] & *(uint *)(uVar2 + iRam80037228) | uStack_28 & auStack_20[0];
        }
        goto LAB_80034690;
      }
      if (param_3 != '\0') {
        uStack_28 = ~auStack_20[0] & (uint)*(ushort *)(uVar2 + iRam80037228) |
                    uStack_28 & auStack_20[0];
      }
      goto LAB_80034632;
    }
    if (param_3 != '\0') {
      uStack_28 = ~auStack_20[0] & (uint)*(byte *)(uVar2 + iRam80037228) | uStack_28 & auStack_20[0]
      ;
    }
  }
  else {
    if ((0x7ff < uVar2) && (0x6ff < (uVar2 - 0x1100 & 0xffff))) {
      uStack_18 = param_1 & 0xfffc;
      uStack_24 = FUN_80104b08(uStack_18,0xffffffff);
      if (param_3 != '\0') {
        uStack_28 = ~auStack_20[0] & uStack_24 | uStack_28 & auStack_20[0];
      }
      (*pcRam802074d0)(uStack_18,0xffffffff,uStack_28);
      return;
    }
    if (uStack_18 != 4) {
      if (uStack_18 != 5) {
        if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
          iVar1 = iRam80037228;
        }
        else {
          iVar1 = iRam8003722c;
        }
        if (param_3 != '\0') {
          uStack_28 = ~auStack_20[0] & *(uint *)(uVar2 + iVar1) | uStack_28 & auStack_20[0];
        }
        if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
          iVar1 = iRam8003722c;
          goto LAB_800346a2;
        }
LAB_80034690:
        iVar1 = iRam80037228;
LAB_800346a2:
        *(uint *)(uVar2 + iVar1) = uStack_28;
        return;
      }
      if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
        iVar1 = iRam80037228;
      }
      else {
        iVar1 = iRam8003722c;
      }
      if (param_3 != '\0') {
        uStack_28 = ~auStack_20[0] & (uint)*(ushort *)(uVar2 + iVar1) | uStack_28 & auStack_20[0];
      }
      if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
        iVar1 = iRam8003722c;
        goto LAB_80034644;
      }
LAB_80034632:
      iVar1 = iRam80037228;
LAB_80034644:
      *(undefined2 *)(uVar2 + iVar1) = (undefined2)uStack_28;
      return;
    }
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = iRam80037228;
    }
    else {
      iVar1 = iRam8003722c;
    }
    if (param_3 != '\0') {
      uStack_28 = ~auStack_20[0] & (uint)*(byte *)(uVar2 + iVar1) | uStack_28 & auStack_20[0];
    }
    if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
      iVar1 = iRam8003722c;
      goto LAB_800345da;
    }
  }
  iVar1 = iRam80037228;
LAB_800345da:
  *(undefined1 *)(uVar2 + iVar1) = (undefined1)uStack_28;
  return;
}
