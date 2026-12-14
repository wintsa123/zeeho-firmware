// 功能：功能未能确认。读取 0x8020022c 的字，写入 a1+0x0 指向的字节，比较 v0 与 28，调用 0x80040df0。
// 名称：FUN_80049548
// 地址：0x80049548
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

int FUN_80049548(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_28 [32];

  iVar1 = FUN_80040df0();
  iVar4 = 0;
  if (iVar1 == 0) {
    iVar4 = (*pcRam8020022c)();
    uVar2 = FUN_800482ec(0);
    if (iVar4 != 0) {
      for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
        auStack_28[uVar3] = (&param_5)[uVar3];
      }
      FUN_80049300(param_1,param_2,param_3,uVar2);
    }
  }
  return iVar4;
}
