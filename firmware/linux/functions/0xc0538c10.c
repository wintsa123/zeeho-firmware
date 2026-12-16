// 功能：把用户态 I/O 向量数据预取到可读状态：遍历当前迭代器的各向量，用 __get_user_1 探测每页起始字节以触发缺页，失败返回非 0。
// 名称：iov_iter_fault_in_readable
// 地址：0xc0538c10
// 组件：Linux
// 反编译器：Ghidra 12.2

int iov_iter_fault_in_readable(uint *param_1,uint param_2)

{
  int iVar1;
  undefined1 extraout_r2;
  uint uVar2;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint extraout_r12;
  uint extraout_r12_00;
  undefined8 uVar6;
  undefined1 auStack_20 [8];

  if ((*param_1 & 6) != 0) {
    return 0;
  }
  piVar5 = (int *)param_1[3];
  uVar4 = piVar5[1] - param_1[1];
  if (param_2 <= uVar4) {
    uVar4 = param_2;
  }
  if (uVar4 == 0) {
LAB_c0538c86:
    if (param_2 != 0) {
      do {
        while( true ) {
          uVar4 = piVar5[3];
          if (param_2 <= (uint)piVar5[3]) {
            uVar4 = param_2;
          }
          if (uVar4 != 0) break;
          piVar5 = piVar5 + 2;
        }
        uVar2 = piVar5[2];
        uVar3 = uVar2 + (uVar4 - 1);
        if (CARRY4(uVar2,uVar4 - 1)) goto LAB_c0538c6a;
        do {
          uVar6 = __get_user_1(uVar2,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1);
          uVar2 = extraout_r3_00 + 0x1000;
          if ((int)uVar6 != 0) goto LAB_c0538c6a;
        } while (uVar2 <= uVar3);
        if ((((uVar2 ^ uVar3) & extraout_r12_00) == 0) &&
           (iVar1 = __get_user_1(uVar3,(int)((ulonglong)uVar6 >> 0x20),extraout_r2,uVar2 ^ uVar3),
           iVar1 != 0)) {
          return iVar1;
        }
        param_2 = param_2 - uVar4;
        piVar5 = piVar5 + 2;
      } while (param_2 != 0);
    }
    return 0;
  }
  uVar2 = param_1[1] + *piVar5;
  uVar3 = uVar2 + (uVar4 - 1);
  if (CARRY4(uVar2,uVar4 - 1)) {
LAB_c0538c6a:
    iVar1 = -0xe;
  }
  else {
    do {
      iVar1 = __get_user_1(uVar2,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1);
      uVar2 = extraout_r3 + 0x1000;
      if (iVar1 != 0) goto LAB_c0538c6a;
    } while (uVar2 <= uVar3);
    if ((((uVar2 ^ uVar3) & 0xfffff000) != 0) ||
       (iVar1 = __get_user_1(uVar3,*(int *)(((uint)auStack_20 & extraout_r12) + 8) + -1), iVar1 == 0
       )) {
      param_2 = param_2 - uVar4;
      goto LAB_c0538c86;
    }
  }
  return iVar1;
}
