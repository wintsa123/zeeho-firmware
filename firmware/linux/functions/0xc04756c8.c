// 功能：pdflush 旧 sysctl 的写处理：向用户 buffer 写入废弃提示并返回长度。
// 名称：pdflush_proc_obsolete
// 地址：0xc04756c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
pdflush_proc_obsolete
          (undefined4 *param_1,undefined4 param_2,uint param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [5];
  undefined2 uStack_1b;
  undefined1 uStack_19;

  uStack_1b = 0xa30;
  uStack_19 = 0;
  if ((*param_5 != 0 || param_5[1] != 0) || (*param_4 < 3)) {
    *param_4 = 0;
    return 0;
  }
  uVar2 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
  if (param_3 < 0xfffffffd && param_3 + 3 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 != 0) || (iVar1 = arm_copy_to_user(param_3,&uStack_1b,3), iVar1 != 0)) {
    return 0xfffffff2;
  }
  if (DAT_c0800920 == '\0') {
    DAT_c0800920 = '\x01';
    printk(&DAT_c0753420,*param_1);
  }
  *param_4 = 2;
  uVar2 = *param_5;
  *param_5 = uVar2 + 2;
  param_5[1] = param_5[1] + (uint)(0xfffffffd < uVar2);
  return 2;
}
