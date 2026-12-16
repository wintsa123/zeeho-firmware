// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e05f3e，根据条件分支处理，读写参数对象字段，使用常量 0x180、0x128、0x181。
// 名称：FUN_ram_02e05f0a
// 地址：0x2e05f0a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e05f0a(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;

  cVar1 = *(char *)(param_1 + 0x180);
  if (cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x180) = 0;
    *(uint *)(param_1 + 0x128) = param_3;
    *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 1;
    if ((((**(byte **)(param_1 + 0x80) >> 4 & 1) == 0) && (*(int *)(param_1 + 0x1b0) != 0)) &&
       (*(int *)(param_1 + 0x1b4) != 0)) {
LAB_ram_02e05f3e:
      *(undefined1 *)(param_1 + 0x291) = 1;
      return;
    }
  }
  else if (cVar1 == '\x02') {
    *(undefined1 *)(param_1 + 0x180) = 0;
    *(uint *)(param_1 + 0x1b0) = param_3;
    *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 2;
    if (((**(byte **)(param_1 + 0x80) >> 4 & 1) == 0) && (*(int *)(param_1 + 0x128) != 0)) {
      if (*(int *)(param_1 + 0x1b4) == 0) {
        return;
      }
      goto LAB_ram_02e05f3e;
    }
  }
  else if (cVar1 == '\x03') {
    *(undefined1 *)(param_1 + 0x180) = 0;
    *(uint *)(param_1 + 0x1b4) = param_3;
    *(byte *)(param_1 + 0x181) = *(byte *)(param_1 + 0x181) | 4;
    if (((**(byte **)(param_1 + 0x80) >> 4 & 1) == 0) && (*(int *)(param_1 + 0x128) != 0)) {
      if (*(int *)(param_1 + 0x1b0) == 0) {
        return;
      }
      goto LAB_ram_02e05f3e;
    }
  }
  else if (cVar1 == '\x04') {
    uVar2 = *(uint *)(param_1 + 0x250);
    if (uVar2 < 3000) {
      iVar3 = *(int *)(param_1 + 600) + uVar2 * 0x10;
      *(uint *)(iVar3 + 8) = param_3 - 4;
      *(uint *)(iVar3 + 0xc) = param_4 + -1 + (uint)(param_3 - 4 < param_3);
      *(uint *)(param_1 + 0x250) = uVar2 + 1;
      return;
    }
  }
  else if (cVar1 == '\x05') {
    uVar2 = *(uint *)(param_1 + 0x250);
    if (uVar2 < 3000) {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 600) + uVar2 * 0x10);
      *puVar4 = (int)((ulonglong)param_3 * 90000);
      puVar4[1] = (int)((ulonglong)param_3 * 90000 >> 0x20) + param_4 * 90000;
      *(uint *)(param_1 + 0x250) = uVar2 + 1;
      return;
    }
  }
  else {
    if (cVar1 == '\a') {
      *(uint *)(param_1 + 0x188) = param_3;
      return;
    }
    if (cVar1 == '\v') {
      *(uint *)(param_1 + 0x240) = param_3;
      return;
    }
  }
  return;
}
