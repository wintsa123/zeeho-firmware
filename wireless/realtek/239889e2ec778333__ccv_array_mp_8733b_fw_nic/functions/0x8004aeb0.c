// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x80017730，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_8004aeb0
// 地址：0x8004aeb0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004aeb0(void)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 auStack_20 [4];
  uint auStack_1c [6];

  func_0x80017730(auStack_20,0x80201378,0x14);
  puVar2 = auStack_1c;
  iVar3 = 0;
  bVar1 = 1;
  do {
    if (bRam802051d2 >> 5 != bVar1) {
      uVar4 = *puVar2 & 0xff00;
      if ((uVar4 == 0x1000) || (uVar4 == 0)) {
        uVar5 = *(undefined1 *)(iRam80201410 + *puVar2);
      }
      else {
        uVar5 = *(undefined1 *)(iRam80201414 + *puVar2);
      }
      *(undefined1 *)(iVar3 + -0x7fdfb4d7) = uVar5;
      uVar4 = *puVar2 & 0xff00;
      if ((uVar4 == 0x1000) || (uVar4 == 0)) {
        *(undefined1 *)(iRam80201410 + *puVar2) = 0;
      }
      else {
        *(undefined1 *)(iRam80201414 + *puVar2) = 0;
      }
    }
    bVar1 = bVar1 + 1;
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (bVar1 != 4);
  return;
}
