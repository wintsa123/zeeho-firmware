// 功能：功能未能确认。读写 0x80204056 的半字，向 0x80204064 写入字，按 v0 是否为零选择路径，调用 0x800482d4。
// 名称：FUN_80045088
// 地址：0x80045088
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045088(void)

{
  uint uVar1;
  undefined8 uVar2;

  sRam80204056 = sRam80204056 + 1;
  if (iRam80204058 != 0) {
    uVar2 = FUN_800482d4();
    (*pcRam8020024c)(0x80045089,0,100,1,1);
    uVar1 = (uint)uVar2 - iRam80204064;
    if (((int)((ulonglong)uVar2 >> 0x20) - iRam80204060 != (uint)((uint)uVar2 < uVar1)) ||
       (uRam80201808 < uVar1)) {
      FUN_8004391c();
      uRam80204069 = 0;
      uRam8020406b = 0;
      iRam80204060 = FUN_800482ec(1);
      iRam80204064 = FUN_800482ec(0);
    }
  }
  return;
}
