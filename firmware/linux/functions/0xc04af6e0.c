// 功能：初始化 page_buffers。
// 名称：init_page_buffers
// 地址：0xc04af6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_page_buffers(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;

  if (-1 < *param_1 << 0x14) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04af7ae);
    (*pcVar1)();
  }
  puVar6 = (uint *)param_1[7];
  if (param_1[5] << 0x1f < 0) {
    param_1 = (int *)(param_1[5] + -1);
  }
  iVar4 = *param_1;
  iVar2 = I_BDEV(*(undefined4 *)(param_2 + 8));
  uVar3 = *(uint *)(*(int *)(iVar2 + 8) + 0x30);
  iVar2 = *(int *)(*(int *)(iVar2 + 8) + 0x34);
  if (uVar3 == 0 && iVar2 == 0) {
    uVar3 = 0xffffffff;
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 8;
    do {
      uVar7 = uVar8;
      param_5 = param_5 >> 1;
      uVar8 = uVar7 + 1;
    } while (0x100 < param_5);
    uVar7 = uVar7 - 0x1f;
    uVar3 = uVar3 >> (uVar8 & 0xff) | iVar2 << (0x20 - uVar8 & 0xff);
    if (-1 < (int)uVar7) {
      uVar3 = uVar3 | iVar2 >> (uVar7 & 0xff);
    }
    uVar8 = iVar2 >> (uVar8 & 0xff);
  }
  puVar5 = puVar6;
  do {
    if ((*puVar5 & 0x20) == 0) {
      puVar5[9] = 0;
      puVar5[10] = 0;
      puVar5[8] = param_2;
      puVar5[4] = param_3;
      puVar5[5] = param_4;
      if (iVar4 << 0x1c < 0) {
        disableIRQinterrupts();
        *puVar5 = *puVar5 | 1;
      }
      bVar9 = uVar8 <= param_4;
      if (param_4 == uVar8) {
        bVar9 = uVar3 <= param_3;
      }
      if (!bVar9) {
        disableIRQinterrupts();
        *puVar5 = *puVar5 | 0x20;
      }
    }
    puVar5 = (uint *)puVar5[1];
    bVar9 = 0xfffffffe < param_3;
    param_3 = param_3 + 1;
    param_4 = param_4 + bVar9;
  } while (puVar6 != puVar5);
  return;
}
