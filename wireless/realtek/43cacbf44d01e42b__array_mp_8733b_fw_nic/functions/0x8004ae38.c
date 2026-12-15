// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x8001778c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8004ae38
// 地址：0x8004ae38
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ae38(void)

{
  char *pcVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 auStack_20 [4];
  uint auStack_1c [6];

  func_0x8001778c(auStack_20,0x80201384,0x14);
  pcVar1 = (char *)0x80204b11;
  puVar3 = auStack_1c;
  bVar2 = 1;
  do {
    if ((bRam802051ba >> 5 != bVar2) && (*pcVar1 != '\0')) {
      uVar4 = *puVar3 & 0xff00;
      if ((uVar4 == 0x1000) || (uVar4 == 0)) {
        *(char *)(iRam80201408 + *puVar3) = *pcVar1;
      }
      else {
        *(char *)(iRam8020140c + *puVar3) = *pcVar1;
      }
      *pcVar1 = '\0';
    }
    bVar2 = bVar2 + 1;
    pcVar1 = pcVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (bVar2 != 4);
  return;
}
