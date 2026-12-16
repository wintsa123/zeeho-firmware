// 功能：向 printk 环形缓冲写入日志：调用 log_make_free_space 找空间，写入 header/text/dict 并将数据复制进 ring，使用 sched_clock 记录时间戳。
// 名称：log_store
// 地址：0xc043c468
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint log_store(undefined1 param_1,char param_2,byte param_3,undefined4 param_4,int param_5,
              int param_6,void *param_7,ushort param_8,void *param_9,ushort param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint __n;
  uint uVar5;
  size_t __n_00;
  undefined8 uVar6;
  size_t sStack_3c;

  __n_00 = (size_t)param_8;
  __n = (uint)param_10;
  uVar5 = -(__n_00 + __n) & 3;
  uVar3 = __n_00 + __n + 0x10 + uVar5;
  iVar1 = log_make_free_space(uVar3);
  uVar2 = DAT_c080a594;
  if (iVar1 == 0) {
    sStack_3c = 0;
  }
  else {
    if (DAT_c080a594 >> 2 < __n) {
      __n = DAT_c080a594 >> 2 & 0xffff;
    }
    uVar3 = __n + 0xb & 0xffff;
    uVar5 = -uVar3 & 3;
    uVar3 = uVar3 + 0x10 + uVar5;
    iVar1 = log_make_free_space(uVar3);
    if (iVar1 != 0) {
      return 0;
    }
    param_8 = 0;
    sStack_3c = 0xb;
    __n_00 = 0;
  }
  if (uVar2 < _DAT_c08397c4 + 0x10 + uVar3) {
    __memzero(_DAT_c08397c4 + DAT_c080a598,0x10);
    _DAT_c08397c4 = 0;
  }
  piVar4 = (int *)(DAT_c080a598 + _DAT_c08397c4);
  mmiocpy(piVar4 + 4,param_9,__n);
  *(short *)((int)piVar4 + 10) = (short)__n;
  if (sStack_3c != 0) {
    mmiocpy((void *)(__n + 0x10 + (int)piVar4),"<truncated>",sStack_3c);
    uVar2 = sStack_3c + *(ushort *)((int)piVar4 + 10);
    __n = uVar2 & 0xffff;
    *(short *)((int)piVar4 + 10) = (short)uVar2;
  }
  mmiocpy((void *)(__n + 0x10 + (int)piVar4),param_7,__n_00);
  *(ushort *)(piVar4 + 3) = param_8;
  *(byte *)((int)piVar4 + 0xf) = param_3 & 0x1f | param_2 << 5;
  *(undefined1 *)((int)piVar4 + 0xe) = param_1;
  if (param_6 == 0 && param_5 == 0) {
    uVar6 = sched_clock();
    *(undefined8 *)piVar4 = uVar6;
  }
  else {
    *piVar4 = param_5;
    piVar4[1] = param_6;
  }
  uVar2 = (uint)*(ushort *)((int)piVar4 + 10);
  if (uVar5 != 0) {
    __memzero(uVar2 + __n_00 + 0x10 + (int)piVar4,uVar5);
    uVar2 = (uint)*(ushort *)((int)piVar4 + 10);
  }
  *(short *)(piVar4 + 2) = (short)uVar3;
  _DAT_c08397c4 = _DAT_c08397c4 + (uVar3 & 0xffff);
  _DAT_c08397bc = _DAT_c08397bc + (uint)(0xfffffffe < _DAT_c08397b8);
  _DAT_c08397b8 = _DAT_c08397b8 + 1;
  return uVar2;
}
