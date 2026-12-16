// 功能：复制 templates。
// 名称：copy_templates
// 地址：0xc0691b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

void copy_templates(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  *(char *)(param_1 + 0x117) = (char)param_3;
  if (param_3 == 0) {
    return;
  }
  puVar1 = (undefined4 *)(param_1 + 0x120);
  puVar2 = param_2;
  do {
    uVar4 = puVar2[1];
    puVar3 = puVar2 + 0x10;
    uVar8 = puVar2[3];
    uVar9 = puVar2[2];
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    puVar1[2] = uVar9;
    puVar1[3] = uVar8;
    uVar4 = puVar2[5];
    puVar1[4] = puVar2[4];
    puVar1[5] = uVar4;
    uVar4 = puVar2[9];
    uVar9 = puVar2[8];
    uVar8 = puVar2[10];
    puVar1[6] = puVar2[7];
    puVar1[7] = uVar9;
    puVar1[8] = uVar4;
    puVar1[9] = uVar8;
    puVar1[0xb] = puVar2[0xb];
    *(undefined1 *)(puVar1 + 0xc) = *(undefined1 *)(puVar2 + 0xc);
    *(undefined1 *)((int)puVar1 + 0x31) = *(undefined1 *)((int)puVar2 + 0x31);
    *(undefined1 *)((int)puVar1 + 0x32) = *(undefined1 *)((int)puVar2 + 0x32);
    uVar7 = puVar2[0xd];
    puVar1[0xd] = uVar7;
    uVar5 = puVar2[0xe];
    puVar1[0xe] = uVar5;
    uVar6 = puVar2[0xf];
    puVar1[0xf] = uVar6;
    *(bool *)((int)puVar1 + 0x33) = (uVar7 & uVar5 & uVar6) == 0xffffffff;
    *(undefined2 *)(puVar1 + 10) = *(undefined2 *)(puVar2 + 6);
    puVar1 = puVar1 + 0x10;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + param_3 * 0x10);
  return;
}
