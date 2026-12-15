// 功能：使密钥失效：写锁下置 KEY_FLAG_INVALIDATED 标志并清掉过期时间，调用 key_schedule_gc_links 安排链接回收。
// 名称：key_invalidate
// 地址：0xc04ffb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_invalidate(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  char in_OV;
  char cVar7;
  char cVar8;
  byte in_Q;

  cVar6 = (*(uint *)(param_1 + 0x44) & 0x40) != 0;
  iVar3 = *(uint *)(param_1 + 0x44) << 0x1a;
  cVar7 = iVar3 < 0;
  cVar8 = iVar3 == 0;
  if ((bool)cVar7) {
    return;
  }
  iVar5 = param_1 + 0x14;
  uVar1 = down_write(iVar5);
  iVar3 = (uint)(byte)(cVar7 << 4 | cVar8 << 3 | cVar6 << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  uVar4 = *(uint *)(param_1 + 0x44);
  uVar2 = uVar4 | 0x20;
  *(uint *)(param_1 + 0x44) = uVar2;
  if ((int)(uVar4 << 0x1a) < 0) {
    up_write(iVar5,uVar2,iVar3,param_4);
    return;
  }
  key_schedule_gc_links(uVar1,uVar2,iVar3);
  up_write(iVar5);
  return;
}
