// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2000000、0x40c、0x40d。
// 名称：FUN_ram_02d7d822
// 地址：0x2d7d822
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7d822(int param_1,char *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int unaff_gp;

  if ((*(uint *)(param_2 + 0x34) & 0x2000000) != 0) {
    return;
  }
  if (param_2[1] == '\0') {
    param_2[0x40c] = '\x02';
    param_2[0x40d] = '\0';
  }
  else if (param_2[1] == '\x01') {
    param_2[0x40c] = '\x02';
    param_2[0x40d] = '\0';
  }
  puVar3 = (undefined4 *)(param_1 + 0xdc);
  uVar2 = 0;
  puVar6 = puVar3;
  for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar4 = iVar4 + 1) {
    pcVar5 = (char *)*puVar6;
    puVar6 = puVar6 + 1;
    if (*pcVar5 != '\x01') {
      if ((pcVar5 == param_2) || ((*(uint *)(pcVar5 + 0x34) & 0x2000000) != 0)) {
        uVar2 = uVar2 + 0x10000;
      }
      else if ((pcVar5[1] == '\0') || (pcVar5[1] == '\x01')) {
        if (pcVar5[0x40c] == '\0') {
          uVar2 = uVar2 + 1;
        }
        else {
          uVar2 = uVar2 + 0x100;
        }
      }
    }
  }
  if ((uVar2 >> 8 & 0xff) == 0) {
    if ((uVar2 & 0xff) == 0) {
      uVar1 = 1;
    }
    else {
      for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar4 = iVar4 + 1) {
        pcVar5 = (char *)*puVar3;
        puVar3 = puVar3 + 1;
        if (*pcVar5 != '\x01') {
          if (pcVar5[1] == '\0') {
            pcVar5[0x40d] = '\0';
          }
          else if (pcVar5[1] == '\x01') {
            pcVar5[0x40d] = (char)(uVar2 >> 8);
          }
        }
      }
      uVar1 = 0;
    }
    *(undefined1 *)(unaff_gp + -0x1e370) = uVar1;
  }
  return;
}
