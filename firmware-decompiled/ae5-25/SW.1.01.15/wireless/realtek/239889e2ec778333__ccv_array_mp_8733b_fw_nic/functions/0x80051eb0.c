// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80051b10，操作全局量 LAB_80051f14、LAB_80051f50，根据条件分支处理，包含循环遍历。
// 名称：FUN_80051eb0
// 地址：0x80051eb0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

byte FUN_80051eb0(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  byte bVar8;

  iVar2 = (param_1 & 0xff) * 0x30;
  if (param_3 == 0) {
    cVar7 = '\0';
    uVar5 = param_2;
  }
  else {
    cVar7 = ' ';
    uVar5 = param_3;
  }
  uVar4 = 0x1f;
  do {
    if ((1 << (uVar4 & 0x1f) & uVar5) != 0) {
      bVar6 = cVar7 + (char)uVar4;
      if (((*(byte *)(iVar2 + -0x7fdf89dc) & 3) != 0) && (0xb < bVar6)) {
        bVar6 = bVar6 + 0x20;
      }
      goto LAB_80051f14;
    }
    bVar1 = uVar4 != 0;
    uVar4 = uVar4 - 1;
  } while (bVar1);
  bVar6 = 0;
LAB_80051f14:
  cVar7 = '\0';
  if (param_2 == 0) {
    cVar7 = ' ';
    param_2 = param_3;
  }
  uVar5 = 0;
  do {
    if ((1 << (uVar5 & 0x1f) & param_2) != 0) {
      bVar8 = cVar7 + (char)uVar5;
      if (((*(byte *)(iVar2 + -0x7fdf89dc) & 3) != 0) && (0xb < bVar8)) {
        bVar8 = bVar8 + 0x20;
      }
      goto LAB_80051f50;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 0x20);
  bVar8 = 0;
LAB_80051f50:
  *(byte *)(iVar2 + -0x7fdf89e8) = bVar6;
  *(byte *)(iVar2 + -0x7fdf89e7) = bVar8;
  bVar3 = FUN_80051b10(param_1 & 0xff);
  bVar3 = bVar3 & 0x7f;
  if ((bVar3 <= bVar6) && (bVar6 = bVar3, bVar3 < bVar8)) {
    bVar6 = bVar8;
  }
  return bVar6;
}
