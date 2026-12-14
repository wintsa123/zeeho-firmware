// 功能：功能未能确认。读写 0x802051b8 的字，向 0x80204b2c 写入字节，比较 s0 与 48，经 0x802006c0 回调。
// 名称：FUN_80058018
// 地址：0x80058018
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058018(char param_1,undefined1 param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (((param_1 != '0') || (param_3[1] != '\f')) || (iVar2 = 0, cRam80204b2c == '\0')) {
    *pbRam80201c84 = *pbRam80201c84 & 0xf8 | 5;
    if ((*pbRam80201c88 & 0xf) == 4) {
      iVar1 = (*pcRam802006c0)(param_1,param_2,param_3);
      iVar2 = 1;
      if (iVar1 != 1) {
        (*pcRam80200698)(1);
        uRam802051b8 = uRam802051b8 | 4;
        iVar2 = 2;
      }
    }
    else {
      (*pcRam80200698)(2,param_2);
      uRam802051b8 = uRam802051b8 | 4;
      iVar2 = 3;
    }
  }
  if (param_1 == '#') {
    if (iVar2 != 3) {
      return;
    }
    (*pcRam8020068c)(0);
    goto LAB_8005811c;
  }
  if (param_1 != '0') {
    return;
  }
  if (param_3[1] == '\r') {
    if (iVar2 != 1) {
      cRam80204b2c = '\x01';
      goto LAB_80058106;
    }
    cRam80204b2c = '\0';
    bVar3 = true;
  }
  else {
LAB_80058106:
    bVar3 = iVar2 == 1;
  }
  (*pcRam80200694)(0,bVar3,*param_3);
LAB_8005811c:
  uRam802051b8 = uRam802051b8 | 4;
  return;
}
