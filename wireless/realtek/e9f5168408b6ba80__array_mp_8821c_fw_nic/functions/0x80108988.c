// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109d08，操作全局量 LAB_80038b94、LAB_80038b36，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80108988
// 地址：0x80108988
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80038988。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80108988(uint param_1,uint param_2,char param_3,undefined4 param_4,undefined4 param_5)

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
          uStack_28 = ~auStack_20[0] & *(uint *)(uVar2 + iRam8003e2e0) | uStack_28 & auStack_20[0];
        }
        goto LAB_80038b94;
      }
      if (param_3 != '\0') {
        uStack_28 = ~auStack_20[0] & (uint)*(ushort *)(uVar2 + iRam8003e2e0) |
                    uStack_28 & auStack_20[0];
      }
      goto LAB_80038b36;
    }
    if (param_3 != '\0') {
      uStack_28 = ~auStack_20[0] & (uint)*(byte *)(uVar2 + iRam8003e2e0) | uStack_28 & auStack_20[0]
      ;
    }
  }
  else {
    if ((0x7ff < uVar2) && (0x6ff < (uVar2 - 0x1100 & 0xffff))) {
      uStack_18 = param_1 & 0xfffc;
      uStack_24 = FUN_80109d08(uStack_18,0xffffffff);
      if (param_3 != '\0') {
        uStack_28 = ~auStack_20[0] & uStack_24 | uStack_28 & auStack_20[0];
      }
      (*pcRam802074d0)(uStack_18,0xffffffff,uStack_28);
      return;
    }
    if (uStack_18 != 4) {
      if (uStack_18 != 5) {
        if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
          iVar1 = iRam8003e2e0;
        }
        else {
          iVar1 = iRam8003e2e4;
        }
        if (param_3 != '\0') {
          uStack_28 = ~auStack_20[0] & *(uint *)(uVar2 + iVar1) | uStack_28 & auStack_20[0];
        }
        if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
          iVar1 = iRam8003e2e4;
          goto LAB_80038ba6;
        }
LAB_80038b94:
        iVar1 = iRam8003e2e0;
LAB_80038ba6:
        *(uint *)(uVar2 + iVar1) = uStack_28;
        return;
      }
      if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
        iVar1 = iRam8003e2e0;
      }
      else {
        iVar1 = iRam8003e2e4;
      }
      if (param_3 != '\0') {
        uStack_28 = ~auStack_20[0] & (uint)*(ushort *)(uVar2 + iVar1) | uStack_28 & auStack_20[0];
      }
      if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
        iVar1 = iRam8003e2e4;
        goto LAB_80038b48;
      }
LAB_80038b36:
      iVar1 = iRam8003e2e0;
LAB_80038b48:
      *(undefined2 *)(uVar2 + iVar1) = (undefined2)uStack_28;
      return;
    }
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar1 = iRam8003e2e0;
    }
    else {
      iVar1 = iRam8003e2e4;
    }
    if (param_3 != '\0') {
      uStack_28 = ~auStack_20[0] & (uint)*(byte *)(uVar2 + iVar1) | uStack_28 & auStack_20[0];
    }
    if (((param_1 & 0xff00) != 0x1000) && ((param_1 & 0xff00) != 0)) {
      iVar1 = iRam8003e2e4;
      goto LAB_80038ade;
    }
  }
  iVar1 = iRam8003e2e0;
LAB_80038ade:
  *(undefined1 *)(uVar2 + iVar1) = (undefined1)uStack_28;
  return;
}
