// 功能：添加 timer_on。
// 名称：add_timer_on
// 地址：0xc0444508
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_timer_on(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (*(int *)(param_1 + 4) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04445b6);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0444584);
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0x14) & 0x80000) == 0) {
    puVar4 = &DAT_c08154c0;
  }
  else {
    puVar4 = &DAT_c0815d40;
  }
  do {
    do {
      uVar3 = *(uint *)(param_1 + 0x14);
    } while ((int)(uVar3 << 0xd) < 0);
    if ((uVar3 & 0x80000) == 0) {
      puVar5 = &DAT_c08154c0;
    }
    else {
      puVar5 = &DAT_c0815d40;
    }
    disableIRQinterrupts();
  } while (uVar3 != *(uint *)(param_1 + 0x14));
  if (puVar4 != puVar5) {
    *(uint *)(param_1 + 0x14) = uVar3 | 0x40000;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfff80000 | param_2;
  }
  if (*(char *)((int)puVar4 + 0x13) != '\0') {
    *(undefined1 *)((int)puVar4 + 0x13) = *(undefined1 *)((int)puVar4 + 0x12);
    if (1 < -30000 - puVar4[1]) {
      iVar2 = -30000 - puVar4[2];
      uVar3 = puVar4[2] & ~(iVar2 >> 0x20);
      if (iVar2 < 0) {
        uVar3 = 0xffff8ad0;
      }
      puVar4[1] = uVar3;
    }
  }
  __internal_add_timer(puVar4,param_1);
  trigger_dyntick_cpu(puVar4,param_1);
  return;
}
