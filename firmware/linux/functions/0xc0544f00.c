// 功能：带每 CPU 批量缓存的位图分配：优先从当前 CPU 的 batch 取位，耗尽时用 prandom_u32 选起始位从 sbitmap 取一批，返回位号或 -1。
// 名称：__sbitmap_queue_get
// 地址：0xc0544f00
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sbitmap_queue_get(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint extraout_r1;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  byte in_Q;

  puVar3 = (uint *)param_1[4];
  uVar4 = *puVar3;
  uVar5 = *param_1;
  cVar8 = uVar4 <= uVar5;
  cVar9 = SBORROW4(uVar5,uVar4);
  cVar6 = (int)(uVar5 - uVar4) < 0;
  cVar7 = uVar5 == uVar4;
  if (!(bool)cVar8 || (bool)cVar7) {
    uVar4 = 0;
    if (uVar5 != 0) {
      uVar2 = prandom_u32();
      __aeabi_uidivmod(uVar2,uVar5);
      uVar4 = extraout_r1;
    }
    puVar3 = (uint *)((uint)(byte)(cVar6 << 4 | cVar7 << 3 | cVar8 << 2 | cVar9 << 1 | in_Q) << 0x1b
                     );
    disableIRQinterrupts();
    *(uint *)param_1[4] = uVar4;
  }
  uVar1 = sbitmap_get(param_1,uVar4,(char)param_1[8],puVar3);
  if (uVar1 == 0xffffffff) {
    disableIRQinterrupts();
    *(undefined4 *)param_1[4] = 0;
    return;
  }
  if ((uVar4 != uVar1) && ((char)param_1[8] == '\0')) {
    return;
  }
  uVar1 = uVar1 + 1;
  if (uVar5 - 1 <= uVar1) {
    uVar1 = 0;
  }
  disableIRQinterrupts();
  *(uint *)param_1[4] = uVar1;
  return;
}
