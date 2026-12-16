// 功能：初始化虚拟终端键盘驱动：重置按键映射与修饰键状态表，向输入子系统注册键盘事件处理程序，并调度键盘 tasklet 处理按键扫描码。
// 名称：kbd_init
// 地址：0xc07ea954
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07ea978) */

int kbd_init(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  byte in_Q;

  uVar3 = 0;
  puVar5 = &DAT_c084833c;
  do {
    iVar2 = uVar3 * 5;
    uVar3 = uVar3 + 1;
    cVar7 = 0x3e < uVar3;
    cVar8 = SBORROW4(uVar3,0x3f);
    (&DAT_c084833e)[iVar2] = (&DAT_c084833e)[iVar2] & 0xe0;
    (&DAT_c084833f)[iVar2] = (&DAT_c084833f)[iVar2] & 0xf0;
    *puVar5 = 0;
    puVar5[1] = 0;
    (&DAT_c0848340)[iVar2] = (&DAT_c0848340)[iVar2] & 0xe0 | 0x14;
    (&DAT_c084833f)[iVar2] = (&DAT_c084833f)[iVar2] & 0x8f | 0x30;
    puVar5 = puVar5 + 5;
  } while (uVar3 != 0x3f);
  iVar2 = input_register_handler(&DAT_c081dbe4);
  if (iVar2 == 0) {
    HintPreloadData(0xc081dc34);
    do {
      ExclusiveAccess(0xc081dc34);
      iVar4 = DAT_c081dc34 + -1;
      bVar1 = (bool)hasExclusiveAccess(0xc081dc34);
    } while (!bVar1);
    disableIRQinterrupts();
    uVar3 = DAT_c081dc30 | 1;
    iVar6 = DAT_c081dc30 << 0x1f;
    DAT_c081dc30 = uVar3;
    DAT_c081dc34 = iVar4;
    if (-1 < iVar6) {
      __tasklet_schedule(&DAT_c081dc2c,uVar3,
                         (uint)(byte)(cVar7 << 2 | 8U | cVar8 << 1 | in_Q) << 0x1b);
    }
  }
  return iVar2;
}
