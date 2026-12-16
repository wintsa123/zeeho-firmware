// 功能：图形驱动系统接口查找指定进程的映射记录，解除用户映射后释放记录。
// 名称：gckOS_UnmapMemoryEx
// 地址：0xc056bb28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_UnmapMemoryEx(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_2 != 0 && (param_3 != 0 && (param_4 != 0 && param_5 != 0))) {
    if (*(int *)(param_1 + 8) == 0) {
      piVar3 = *(int **)(param_2 + 0x20);
      if (piVar3 != (int *)0x0) goto LAB_c056bb5c;
    }
    else {
      mutex_lock();
      for (piVar3 = *(int **)(param_2 + 0x20); piVar3 != (int *)0x0; piVar3 = (int *)piVar3[4]) {
LAB_c056bb5c:
        if (*piVar3 == param_5) {
          if (piVar3[1] != 0) {
            _UnmapUserLogical(piVar3[1],*(int *)(param_2 + 0xc) << 0xc);
            piVar2 = *(int **)(param_2 + 0x20);
            if (*(int **)(param_2 + 0x20) == piVar3) {
              *(int *)(param_2 + 0x20) = piVar3[4];
            }
            else {
              do {
                piVar1 = piVar2;
                piVar2 = (int *)piVar1[4];
              } while (piVar2 != piVar3);
              piVar1[4] = piVar3[4];
            }
            kfree(piVar3);
            if (*(int *)(param_1 + 8) != 0) {
              mutex_unlock();
            }
            return 0;
          }
          break;
        }
      }
      if (*(int *)(param_1 + 8) != 0) {
        mutex_unlock();
      }
    }
  }
  return 0xffffffff;
}
