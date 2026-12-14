// 功能：功能未能确认。读取 0x80206e90 的字节，写入 v0+0x0 指向的字，按 a0 是否为零选择路径。
// 名称：FUN_8004224c
// 地址：0x8004224c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004224c(char param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_1 == '\0') {
    if (cRam80206e90 != '\0') {
      *puRam80201450 = 0;
      *puRam80201454 = 0;
      *puRam80201458 = 0;
      *puRam80201460 = uRam8020145c & puRam8020082c[2];
      *puRam80201464 = 0;
      *puRam80201468 = 0;
      *puRam8020146c = 1;
      *puRam80201470 = 0;
      *puRam80201474 = 0;
    }
    uVar2 = 0;
  }
  else {
    *pbRam80201478 = *pbRam80201478 | 2;
    puVar1 = puRam8020082c;
    if (cRam80206e90 != '\0') {
      *puRam80201450 = puRam8020082c[10];
      *puRam80201454 = *puVar1;
      *puRam80201458 = puVar1[1];
      *puRam80201460 = puVar1[2];
      *puRam80201464 = puVar1[3];
      *puRam80201468 = puVar1[0xe];
      *puRam8020146c = puVar1[0xf];
      *puRam80201470 = puVar1[0x10];
      uVar2 = puVar1[0xc];
      puVar1 = puRam8020147c;
      goto LAB_80042374;
    }
    uVar2 = puRam8020082c[0xe];
  }
  puVar1 = puRam80201468;
LAB_80042374:
  *puVar1 = uVar2;
  return;
}
