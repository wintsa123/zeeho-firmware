// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80052790，操作全局量 LAB_8004f810，根据条件分支处理。
// 名称：FUN_8004f794
// 地址：0x8004f794
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f794(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auStack_18 [2];
  byte bStack_16;
  undefined2 uStack_a;

  *pbRam80201b38 = *pbRam80201b38 & 0x7f;
  bVar3 = *pbRam80201b3c & 1;
  if ((*pbRam80201b3c & 1) != 0) {
    if ((bRam80206bb9 & 4) != 0) {
      if ((bRam80206bb9 & 3) == 1) {
        bVar2 = 6;
        bVar1 = *pbRam80201948;
      }
      else if ((bRam80206bb9 & 3) == 2) {
        bVar2 = 0xe;
        bVar1 = *pbRam80201948;
      }
      else {
        if ((bRam80206bb9 & 3) != 0) goto LAB_8004f810;
        bVar2 = 2;
        bVar1 = *pbRam80201948;
      }
      *pbRam80201948 = bVar1 | bVar2;
    }
  }
LAB_8004f810:
  bRam80206bb9 = bRam80206bb9 & 0xfb;
  FUN_80052790(bVar3);
  bStack_16 = bStack_16 & 0xfe | bVar3;
  auStack_18[0] = 2;
  uStack_a = 1;
  (*pcRam80200520)(auStack_18);
  return;
}
