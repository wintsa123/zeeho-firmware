// 功能：导出 FPU 状态：若任务存在 VFP/FPA 上下文则复制 0x74 字节寄存器数据并返回 true
// 名称：dump_fpu
// 地址：0xc040e1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc040e1f8) */

bool dump_fpu(undefined4 param_1,void *param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined1 auStack_88 [128];

  uVar3 = (uint)(auStack_88 + 0x80) & 0xffffe000;
  cVar1 = *(char *)(uVar3 + 0x4d);
  cVar2 = *(char *)(uVar3 + 0x4e);
  if (cVar2 == '\0' && cVar1 == '\0') {
    return false;
  }
  mmiocpy(param_2,(void *)(uVar3 + 0x68),0x74);
  return cVar2 != '\0' || cVar1 != '\0';
}
