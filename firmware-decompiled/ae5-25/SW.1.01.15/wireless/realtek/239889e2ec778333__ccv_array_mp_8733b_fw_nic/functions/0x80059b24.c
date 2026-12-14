// 功能：功能未能确认。读取 0x8020184c 的字，写入 v0+0x1aaa 指向的字节，比较 v0 与 4，调用 0x800457a8。
// 名称：FUN_80059b24
// 地址：0x80059b24
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059b24(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_800457a8(param_1,1,*puRam8020184c);
  if ((((bRam80206bc0 & 1) != 0) && (cRam80206bbd != '\x04')) && (cRam80206bbe != '\x02')) {
    if ((bRam80206bc0 & 2) == 0) {
      (*pcRam80200450)();
      uVar2 = 0xc;
      if (cRam80206bbe != '\b') {
        if (cRam80206bbe != '\0') goto LAB_80059b94;
        uVar2 = 4;
      }
      FUN_80043ac0(uVar2,0,uRam80206bc1);
    }
    else {
      FUN_8004fba4();
    }
  }
LAB_80059b94:
  if (((bRam80206bdc & 1) != 0) && ((bRam80206bc0 & 1) != 0)) {
    if (cRam80206be2 != -1) {
      cRam80206be2 = cRam80206be2 + -1;
      if (cRam80206be2 == '\0') {
        bRam80206be1 = bRam80206be1 & 0xdf;
        bRam80206bdd = bRam80206bdd & 0x1f;
        bRam80206bdf = bRam80206bdf & 0xf0 | bRam802051ca & 0xf;
        cRam80206be0 = cRam80206be2;
        (*pcRam802001c8)(bRam80206be8 & 0xf);
      }
    }
    (*pcRam80200708)(2,bRam80206bdc >> 1 & 0xf);
    iVar1 = (*pcRam80200734)();
    if (iVar1 == 0) {
      (*pcRam80200710)(6);
    }
  }
  return;
}
