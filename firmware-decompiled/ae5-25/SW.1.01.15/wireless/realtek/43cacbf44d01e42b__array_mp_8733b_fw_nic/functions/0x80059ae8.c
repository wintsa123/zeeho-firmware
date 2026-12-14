// 功能：登记事件读数，按启用位与阶段选择恢复或通知路径，并在两组均启用时按低四位数量遍历记录。
// 名称：FUN_80059ae8
// 地址：0x80059ae8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059ae8(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_800457a8(param_1,0,*puRam80201844);
  if ((((bRam80206ba8 & 1) != 0) && (cRam80206ba5 != '\x04')) && (cRam80206ba6 != '\x02')) {
    if ((bRam80206ba8 & 2) == 0) {
      if ((bRam80206ba8 & 0x80) == 0) {
        (*pcRam80200214)(0xff,0xff,0xff);
      }
      else {
        FUN_8004fd38(uRam80206bab);
      }
      FUN_8004fbb4();
      if (cRam80206ba6 == '\f') {
        uVar3 = 8;
      }
      else {
        if (cRam80206ba6 != '\x04') goto LAB_80059b84;
        uVar3 = 0;
      }
      FUN_80043ac0(uVar3,0,uRam80206ba9);
    }
    else {
      FUN_8004fb84();
    }
  }
LAB_80059b84:
  if (((bRam80206bc4 & 1) != 0) && ((bRam80206ba8 & 1) != 0)) {
    if ((bRam80206bc9 & 0x40) != 0) {
      bRam80206bc9 = bRam80206bc9 | 0x20;
      FUN_80049b30(uRam80200720);
      FUN_80049b30(uRam80200728);
      uVar1 = 0;
      while ((uVar1 < (bRam80206bc6 & 0xf) && ((*(byte *)(uVar1 * 0xc + -0x7fdf9431) & 7) != 2))) {
        uVar1 = uVar1 + 1 & 0xff;
      }
      bRam80206bc4 = bRam80206bc4 & 0xe1 | (byte)((uVar1 & 0xf) << 1);
      (*pcRam802001c4)(bRam80206bd0 & 0xf);
      bRam80206bc9 = bRam80206bc9 & 0xbf;
    }
    (*pcRam80200708)(2,bRam80206bc4 >> 1 & 0xf);
    iVar2 = (*pcRam80200734)();
    if (iVar2 == 0) {
      (*pcRam80200710)(6);
    }
    FUN_8005814c(((uRam80206bb0 >> 10) -
                 (uint)(*(byte *)((bRam80206bc4 >> 1 & 0xf) * 0xc + -0x7fdf9430) >> 4)) -
                 ((int)(*pbRam80201a9c - 1) >> 5) & 0xff);
  }
  return;
}
