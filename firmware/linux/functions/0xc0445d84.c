// 功能：按 timer_id 从 idr 中查找 POSIX timer 并锁定，校验其属于当前进程，失败返回错误指针
// 名称：__lock_timer
// 地址：0xc0445d84
// 组件：Linux
// 反编译器：Ghidra 12.2

int __lock_timer(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  byte in_Q;
  undefined1 auStack_88 [128];

  if ((int)param_1 < 0) {
    return 0;
  }
  uVar3 = *(uint *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x338);
  piVar1 = *(int **)(((uVar3 ^ param_1) * 0x61c88647 >> 0x17) * 4 + -0x3f7c01f4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar1 + -2 == (int *)0x0) break;
    if (uVar3 == piVar1[10]) {
      uVar2 = piVar1[3];
      if (param_1 == uVar2) {
        disableIRQinterrupts();
        *param_2 = (uint)(byte)(((int)(param_1 - uVar2) < 0) << 4 | 8U | (uVar2 <= param_1) << 2 |
                                SBORROW4(param_1,uVar2) << 1 | in_Q) << 0x1b;
        if (piVar1[10] == *(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x338)
           ) {
          return (int)(piVar1 + -2);
        }
        return 0;
      }
    }
    piVar1 = (int *)*piVar1;
  }
  return 0;
}
