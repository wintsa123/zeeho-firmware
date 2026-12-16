// 功能：打开 pty 主/从端：检查对端 link 与两端状态/open 计数，清除 hung 标志、置 PTY_OPEN? 状态位，防止重复打开并返回相应错误码（如 -ELOOP/-EIO）
// 名称：pty_open
// 地址：0xc055901c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 pty_open(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte in_Q;
  uint in_cpsr;

  if (param_1 != 0) {
    iVar3 = *(int *)(param_1 + 0x138);
    bVar4 = false;
    if (iVar3 != 0) {
      bVar7 = (*(uint *)(param_1 + 0x114) & 8) != 0;
      iVar1 = *(uint *)(param_1 + 0x114) << 0x1d;
      bVar5 = iVar1 < 0;
      bVar6 = iVar1 == 0;
      if (!bVar5) {
        uVar2 = *(uint *)(iVar3 + 0x114);
        bVar7 = (uVar2 & 0x20000) != 0;
        bVar5 = (int)(uVar2 << 0xf) < 0;
        bVar6 = uVar2 << 0xf == 0;
        if (!bVar5) {
          if (*(short *)(*(int *)(param_1 + 0xc) + 0x2a) == 2) {
            iVar3 = *(int *)(iVar3 + 0x118);
            bVar7 = iVar3 != 0;
            bVar4 = SBORROW4(iVar3,1);
            bVar5 = iVar3 + -1 < 0;
            bVar6 = iVar3 == 1;
            if (!bVar6) goto LAB_c055909c;
          }
          disableIRQinterrupts();
          *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfffffffd;
          disableIRQinterrupts();
          *(uint *)(*(int *)(param_1 + 0x138) + 0x114) =
               *(uint *)(*(int *)(param_1 + 0x138) + 0x114) & 0xfffffffb;
          disableIRQinterrupts();
          *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 1;
          return CONCAT44((uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                                       ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                       ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                                      (in_cpsr >> 0x1b & 1) != 0) << 0x1b,(uVar2 & 0x1ffff) >> 0x10)
          ;
        }
      }
LAB_c055909c:
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
      return CONCAT44((uint)(byte)(bVar5 << 4 | bVar6 << 3 | bVar7 << 2 | bVar4 << 1 | in_Q) << 0x1b
                      ,0xfffffffb);
    }
  }
  return CONCAT44(param_2,0xffffffed);
}
