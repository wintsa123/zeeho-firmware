// 功能：阻塞等待控制台切换到指定编号：将当前任务挂入 VT 事件队列并循环等待，活跃控制台匹配时返回 0，被信号打断返回 -EINTR。
// 名称：vt_waitactive
// 地址：0xc055a3d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong vt_waitactive(uint param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  uint in_cpsr;
  uint uVar7;
  undefined1 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  uint uStack_38;
  int iStack_24;

  while( true ) {
    uStack_40 = 1;
    iStack_24 = 0;
    disableIRQinterrupts();
    *(undefined1 ***)((int)DAT_c081dbac + 4) = &puStack_48;
    puStack_48 = (undefined1 *)DAT_c081dbac;
    puStack_44 = &DAT_c081dbac;
    uVar7 = in_cpsr & 0xffffff00;
    bVar6 = (in_cpsr >> 0x1b & 1) != 0;
    uVar1 = _DAT_c084861c + 1;
    if (uVar1 == param_1) {
      disableIRQinterrupts();
      *(undefined1 ****)((int)DAT_c081dbac + 4) = &DAT_c081dbac;
      return (ulonglong)
             ((uint)(byte)(((int)(uVar1 - param_1) < 0) << 4 | 8U | (param_1 <= uVar1) << 2 |
                           SBORROW4(uVar1,param_1) << 1 | bVar6) << 0x1b) << 0x20;
    }
    cVar4 = '\0';
    cVar5 = '\x01';
    cVar2 = '\x01';
    cVar3 = '\0';
    DAT_c081dbac = &puStack_48;
    __vt_event_wait_part_0(&puStack_48);
    uVar1 = (uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar2 << 2 | cVar3 << 1 | bVar6) << 0x1b;
    disableIRQinterrupts();
    *(undefined4 **)(puStack_48 + 4) = puStack_44;
    *puStack_44 = puStack_48;
    in_cpsr = uVar7 & 0xffffff00;
    if (iStack_24 == 0) break;
    if (uStack_38 == param_1) {
      return (ulonglong)uVar1 << 0x20;
    }
  }
  return CONCAT44(uVar1,0xfffffffc);
}
