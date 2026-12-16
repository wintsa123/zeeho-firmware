// 功能：等待 regmap 异步写全部完成：关中断循环检查 async 计数并 prepare_to_wait/schedule 等待。
// 名称：regmap_async_complete.part.0
// 地址：0xc058d318
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 regmap_async_complete_part_0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char in_NG;
  char cVar6;
  char in_ZR;
  char cVar7;
  char in_CY;
  char in_OV;
  char cVar8;
  char cVar9;
  byte in_Q;
  byte bVar10;
  uint in_cpsr;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_24 [20];

  disableIRQinterrupts();
  uVar3 = *(uint *)(param_1 + 0x60);
  uVar5 = param_1 + 0x60;
  uVar11 = in_cpsr & 0xffffff00;
  bVar10 = (in_cpsr >> 0x1b & 1) != 0;
  cVar8 = uVar3 <= uVar5;
  cVar9 = SBORROW4(uVar5,uVar3);
  if (uVar5 != uVar3) {
    init_wait_entry(auStack_24,0,
                    (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b);
    while( true ) {
      cVar7 = '\0';
      cVar6 = '\0';
      uVar12 = prepare_to_wait_event(param_1 + 0x58,auStack_24,2);
      bVar1 = cVar6 << 4 | cVar7 << 3 | cVar8 << 2 | cVar9 << 1 | bVar10;
      disableIRQinterrupts();
      uVar4 = *(uint *)(param_1 + 0x60);
      uVar3 = uVar11 & 0xffffff00;
      bVar10 = (uVar11 >> 0x1b & 1) != 0;
      cVar8 = uVar4 <= uVar5;
      cVar9 = SBORROW4(uVar5,uVar4);
      if (uVar5 == uVar4) break;
      schedule((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(uint)bVar1 << 0x1b);
      uVar11 = uVar3;
    }
    finish_wait(param_1 + 0x58,auStack_24);
  }
  disableIRQinterrupts();
  uVar2 = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return uVar2;
}
