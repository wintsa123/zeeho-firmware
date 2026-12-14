// 功能：功能未能确认。向 0x80204a45 写入字节，向 0x80204a46 写入半字，比较 v0 与 6，调用 0x80057c1c。
// 名称：FUN_80057ef8
// 地址：0x80057ef8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057ef8(int param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;

  if (*(short *)(param_1 + 2) != 0) {
    bVar1 = *(byte *)(param_1 + 4);
    if (bVar1 < 6) {
      uRam80204a45 = 0;
      uRam80204a44 = 0;
      uRam80204a46 = 4;
      bRam80204a48 = bVar1;
      (*pcRam80200178)(0x80204a49,(uint)bVar1 * 3 + -0x7fdfd2e8,3);
      cVar2 = (char)uRam80204a46 + '\x04';
    }
    else {
      uRam80204a45 = 0;
      uRam80204a44 = 0;
      uRam80204a46 = 0;
      cVar2 = '\x04';
    }
    FUN_80057c1c(param_2,0x80204a44,cVar2);
  }
  return;
}
