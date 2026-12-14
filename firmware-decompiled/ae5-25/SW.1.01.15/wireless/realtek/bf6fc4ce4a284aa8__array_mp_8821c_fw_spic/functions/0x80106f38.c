// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80036f38、0xffff。
// 名称：FUN_80106f38
// 地址：0x80106f38
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80036f38。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80106f38(char param_1,char param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  pcVar1 = pcRam802073ec;
  param_3 = param_3 & 0xff;
  param_4 = param_4 & 0xff;
  if (param_2 == '\0') {
    iVar3 = 10;
    iVar4 = 0xe;
  }
  else {
    if (param_2 != '\x01') {
      return;
    }
    iVar3 = 8;
    iVar4 = 0xc;
  }
  if (param_1 == '\x01') {
    uVar6 = param_4 << iVar4 + 1 | param_3 << iVar4;
    uVar5 = 1 << iVar4 + 1 | 1 << iVar4;
  }
  else if (param_1 == '\x02') {
    uVar6 = param_4 << iVar3 + 1 | param_3 << iVar3;
    uVar5 = 1 << iVar3 + 1 | 1 << iVar3;
  }
  else {
    uVar6 = param_3 << iVar3 | param_3 << iVar4 | param_4 << iVar4 + 1 | param_4 << iVar3 + 1;
    uVar5 = 1 << iVar3 | 1 << iVar4 | 1 << iVar4 + 1 | 1 << iVar3 + 1;
  }
  uVar2 = (*pcRam802073e0)(0x38);
  (*pcVar1)(0x38,~(uVar5 & 0xffff) & uVar2 & 0xffff | uVar6 & 0xffff);
  return;
}
