// 功能：高优先级 tasklet 软中断处理：取下高优先级链表，逐个检查 state 并调用 func(data)，处理期间将未就绪节点重新挂回链表。
// 名称：tasklet_hi_action
// 地址：0xc04211c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tasklet_hi_action(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_r3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  char cVar8;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;
  uint uVar9;

  puVar6 = DAT_c0807824;
  disableIRQinterrupts();
  cVar8 = '\x01';
  bVar7 = false;
  DAT_c0807828 = &DAT_c0807824;
  DAT_c0807824 = (undefined4 *)0x0;
  enableIRQinterrupts();
  while( true ) {
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    while (puVar5 = puVar6, puVar6 = (undefined4 *)*puVar5, puVar5[2] != 0) {
      disableIRQinterrupts();
      *puVar5 = 0;
      *DAT_c0807828 = puVar5;
      _DAT_c0838000 = _DAT_c0838000 | 1;
      enableIRQinterrupts();
      bVar7 = (int)puVar6 < 0;
      in_CY = '\x01';
      in_OV = '\0';
      cVar8 = '\0';
      DAT_c0807828 = puVar5;
      if (puVar6 == (undefined4 *)0x0) {
        return;
      }
    }
    bVar1 = bVar7 << 4 | cVar8 << 3 | in_CY << 2 | in_OV << 1 | in_Q;
    disableIRQinterrupts();
    uVar3 = puVar5[1];
    uVar2 = uVar3 & 0xfffffffe;
    puVar5[1] = uVar2;
    uVar9 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    iVar4 = uVar3 << 0x1f;
    if (-1 < iVar4) break;
    (*(code *)puVar5[3])(puVar5[4]);
    bVar7 = (int)puVar6 < 0;
    in_CY = '\x01';
    in_OV = '\0';
    cVar8 = '\0';
    in_cpsr = uVar9;
  }
                    /* WARNING: Subroutine does not return */
  tasklet_hi_action_part_0(uVar2,(uint)bVar1 << 0x1b,iVar4,puVar5,in_r3);
}
