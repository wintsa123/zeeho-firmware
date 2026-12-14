// 功能：功能未能确认。读取 0x80201bbc 的字，写入 v1+0x14 指向的字节，比较 v0 与 0，经 0x80200178 回调。
// 名称：FUN_8004acd8
// 地址：0x8004acd8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004acd8(uint param_1)

{
  int iVar1;
  undefined4 uStack_108;
  undefined1 auStack_104 [2];
  undefined1 uStack_102;
  undefined1 uStack_101;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [220];
  char *pcStack_18;

  iVar1 = (param_1 & 0xff) * 0x10;
  pcStack_18 = (char *)(iVar1 + iRam80201bbc);
  if (*pcStack_18 < '\0') {
    auStack_104[0] = 0xff;
    uStack_102 = 0xf;
    uStack_101 = 0x10;
    uStack_108 = *(undefined4 *)(iVar1 + iRam80201934);
    (*pcRam80200178)(auStack_100,&uStack_108,4);
    uStack_108 = *(undefined4 *)(iVar1 + iRam80201bc0);
    (*pcRam80200178)(auStack_fc,&uStack_108,4);
    uStack_108 = *(undefined4 *)pcStack_18;
    (*pcRam80200178)(auStack_f8,&uStack_108,4);
    uStack_108 = *(undefined4 *)(iVar1 + iRam80201bc4);
    (*pcRam80200178)(auStack_f4,&uStack_108,4);
    (*pcRam80200524)(auStack_104);
  }
  return;
}
