// 功能：写 host 的 EH deadline：支持 off 与秒值，需 host 支持且不在 EH 中，否则返回 -EINVAL/-EBUSY。
// 名称：store_shost_eh_deadline
// 地址：0xc059d030
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_shost_eh_deadline(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int aiStack_14 [2];

  if ((*(int *)(param_1 + -0x218) == 0) ||
     ((*(int *)(*(int *)(param_1 + -0x218) + 0xac) == 0 &&
      (*(int *)(*(int *)(param_1 + -0x21c) + 0x2c) != 0)))) {
    if ((*param_3 == 'o') && ((param_3[1] == 'f' && (param_3[2] == 'f')))) {
      aiStack_14[0] = -1;
    }
    else {
      iVar1 = _kstrtoul(param_3,10,aiStack_14);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    disableIRQinterrupts();
    if ((*(int *)(param_1 + -0x13c) - 5U < 3) ||
       ((int)((uint)*(byte *)(param_1 + -0x180) << 0x19) < 0)) {
      param_4 = -0x10;
    }
    else {
      if (aiStack_14[0] != -1) {
        aiStack_14[0] = aiStack_14[0] * 100;
      }
      *(int *)(param_1 + -0x1c0) = aiStack_14[0];
    }
  }
  else {
    param_4 = -0x16;
  }
  return param_4;
}
