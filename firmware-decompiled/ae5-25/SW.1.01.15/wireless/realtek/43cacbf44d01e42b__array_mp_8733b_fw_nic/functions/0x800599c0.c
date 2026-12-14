// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800457a8、FUN_80043ac0、FUN_8004fb84，操作全局量 LAB_80059a30，根据条件分支处理。
// 名称：FUN_800599c0
// 地址：0x800599c0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800599c0(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_800457a8(param_1,1,*puRam80201844);
  if ((((bRam80206ba8 & 1) != 0) && (cRam80206ba5 != '\x04')) && (cRam80206ba6 != '\x02')) {
    if ((bRam80206ba8 & 2) == 0) {
      (*pcRam80200450)();
      uVar2 = 0xc;
      if (cRam80206ba6 != '\b') {
        if (cRam80206ba6 != '\0') goto LAB_80059a30;
        uVar2 = 4;
      }
      FUN_80043ac0(uVar2,0,uRam80206ba9);
    }
    else {
      FUN_8004fb84();
    }
  }
LAB_80059a30:
  if (((bRam80206bc4 & 1) != 0) && ((bRam80206ba8 & 1) != 0)) {
    if (cRam80206bca != -1) {
      cRam80206bca = cRam80206bca + -1;
      if (cRam80206bca == '\0') {
        bRam80206bc9 = bRam80206bc9 & 0xdf;
        bRam80206bc5 = bRam80206bc5 & 0x1f;
        bRam80206bc7 = bRam80206bc7 & 0xf0 | bRam802051b2 & 0xf;
        cRam80206bc8 = cRam80206bca;
        (*pcRam802001c8)(bRam80206bd0 & 0xf);
      }
    }
    (*pcRam80200708)(2,bRam80206bc4 >> 1 & 0xf);
    iVar1 = (*pcRam80200734)();
    if (iVar1 == 0) {
      (*pcRam80200710)(6);
    }
  }
  return;
}
