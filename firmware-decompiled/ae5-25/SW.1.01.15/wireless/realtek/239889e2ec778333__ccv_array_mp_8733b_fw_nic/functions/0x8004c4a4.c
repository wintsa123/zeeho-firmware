// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004c49c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_8004c4a4
// 地址：0x8004c4a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004c4a4(byte *param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uStack_20;
  byte *pbStack_1c;

  uVar3 = 0x1f;
  pbStack_1c = param_1;
  for (bVar4 = 0; bVar4 < param_2; bVar4 = bVar4 + 1) {
    bVar1 = *pbStack_1c;
    uStack_20 = 0;
    do {
      iVar2 = FUN_8004c49c((int)(uint)bVar1 >> (uStack_20 & 0x1f) & 0xff,uVar3 >> 4);
      if (iVar2 == 0) {
        uVar3 = uVar3 << 1;
      }
      else {
        uVar3 = (uVar3 & 0x7f) << 1 ^ 5;
      }
      uVar3 = uVar3 & 0xff;
      uStack_20 = uStack_20 + 1;
    } while (uStack_20 != 8);
    pbStack_1c = pbStack_1c + 1;
  }
  return (uVar3 ^ 0x1f) & 0x1f;
}
