// 功能：show 函数用于 /proc/keys：对单个 key 检查当前进程是否持有/拥有其权限，获取时间戳并输出序列号、标志、引用计数、过期时间、权限、uid/gid、类型与描述等行信息。
// 名称：proc_keys_show
// 地址：0xc0503664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_keys_show(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  ulong param2;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iStack_78;
  undefined1 uStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined1 auStack_4c [8];
  undefined4 uStack_44;

  mmioset(auStack_4c,0,0x24);
  uStack_64 = *(undefined4 *)(param_2 + 0x40);
  uStack_60 = *(undefined4 *)(param_2 + 0x44);
  uStack_5c = *(undefined4 *)(param_2 + 0x48);
  uStack_58 = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x4c);
  uVar8 = param_2 - 8;
  uStack_54 = 0xc0502051;
  uStack_44 = 1;
  uVar1 = uVar8;
  uStack_50 = uVar8;
  if ((*(int *)(param_2 + 0x30) << 7 < 0) &&
     (uVar5 = search_my_process_keyrings(&uStack_64), uVar5 < 0xfffff001)) {
    key_put(uVar5 & 0xfffffffe);
    uVar1 = uVar8 | 1;
  }
  iVar2 = key_task_permission(uVar1,uStack_58,1);
  if (-1 < iVar2) {
    current_kernel_time64(&iStack_78);
    iVar2 = *(int *)(param_2 + 0x20);
    if (iVar2 == 0) {
      iStack_78 = 0x6d726570;
      uStack_74 = 0;
    }
    else if (iStack_78 < iVar2) {
      param2 = iVar2 - iStack_78;
      if (param2 < 0x3c) {
        sprintf((char *)&iStack_78,"%lus",param2);
      }
      else if (param2 < 0xe10) {
        sprintf((char *)&iStack_78,"%lum",param2 / 0x3c);
      }
      else if (param2 < 0x15180) {
        sprintf((char *)&iStack_78,"%luh",param2 / 0xe10);
      }
      else if (param2 < 0x93a80) {
        sprintf((char *)&iStack_78,"%lud",param2 / 0x15180);
      }
      else {
        sprintf((char *)&iStack_78,"%luw",param2 / 0x93a80);
      }
    }
    else {
      iStack_78 = 0x64707865;
      uStack_74 = 0;
    }
    if (*(short *)(param_2 + 0x38) == 0) {
      uVar6 = 0x2d;
    }
    else {
      uVar6 = 0x49;
    }
    if ((*(uint *)(param_2 + 0x3c) & 2) == 0) {
      uVar12 = 0x2d;
    }
    else {
      uVar12 = 0x52;
    }
    if ((*(uint *)(param_2 + 0x3c) & 1) == 0) {
      uVar10 = 0x2d;
    }
    else {
      uVar10 = 0x44;
    }
    iVar2 = *(int *)(param_2 + 0x28);
    if ((*(uint *)(param_2 + 0x3c) & 4) == 0) {
      uVar11 = 0x2d;
    }
    else {
      uVar11 = 0x51;
    }
    if ((*(uint *)(param_2 + 0x3c) & 8) == 0) {
      uVar3 = 0x2d;
    }
    else {
      uVar3 = 0x55;
    }
    iVar4 = *(int *)(param_2 + 0x2c);
    if (*(short *)(param_2 + 0x38) < 0) {
      uVar13 = 0x4e;
    }
    else {
      uVar13 = 0x2d;
    }
    if ((*(uint *)(param_2 + 0x3c) & 0x20) == 0) {
      uVar9 = 0x2d;
    }
    else {
      uVar9 = 0x69;
    }
    if (iVar2 == -1) {
      iVar2 = 0xfffe;
    }
    if (iVar4 == -1) {
      iVar4 = 0xfffe;
    }
    seq_printf(param_1,"%08x %c%c%c%c%c%c%c %5d %4s %08x %5d %5d %-9.9s ",
               *(undefined4 *)(param_2 + -4),uVar6,uVar12,uVar10,uVar11,uVar3,uVar13,uVar9,
               *(undefined4 *)(param_2 + -8),&iStack_78,*(undefined4 *)(param_2 + 0x30),iVar2,iVar4,
               **(undefined4 **)(param_2 + 0x40));
    pcVar7 = *(code **)(*(int *)(param_2 + 0x40) + 0x2c);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(uVar8,param_1);
    }
    seq_putc(param_1,10);
  }
  return 0;
}
