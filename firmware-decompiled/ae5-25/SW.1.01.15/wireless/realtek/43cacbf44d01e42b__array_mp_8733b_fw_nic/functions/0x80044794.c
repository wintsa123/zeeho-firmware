// 功能：向 40 项、每项 12 字节的循环表写入事件号和两个附加字段，推进索引、有效数及覆盖计数。栈内差值来源待核。
// 名称：FUN_80044794
// 地址：0x80044794
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044794(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  int aiStack_10 [2];

  iVar2 = iRam80204064;
  iVar1 = (uint)bRam8020406a * 0xc;
  *(undefined1 *)(iVar1 + -0x7fdfbf94) = param_1;
  *(int *)(iVar1 + -0x7fdfbf90) = aiStack_10[0] - iVar2;
  FUN_80044758(aiStack_10,iVar1 + -0x7fdfbf8c);
  if (bRam80204069 < 0x28) {
    bRam80204069 = bRam80204069 + 1;
  }
  else {
    cRam8020406b = cRam8020406b + '\x01';
  }
  bRam8020406a = bRam8020406a + 1;
  if (bRam8020406a == '(') {
    bRam8020406a = '\0';
  }
  return;
}
