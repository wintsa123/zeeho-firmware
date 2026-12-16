// 功能：把用户缓冲区固定到物理页并构造 scatterlist：在 mmap_sem 读锁下用 get_user_pages_remote 锁定各页，校验页地址对齐后按页偏移和剩余长度填写每段，最后设置链尾标志并返回页数。
// 名称：__get_userbuf
// 地址：0xc051668c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__get_userbuf(uint param_1,uint param_2,int param_3,int param_4,uint *param_5,uint *param_6,
             undefined4 param_7,int param_8)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  if (param_4 == 0 || (param_2 == 0 || param_1 == 0)) {
    *param_6 = *param_6 & 0xfffffffe | 2;
    return 0;
  }
  down_read(param_8 + 0x38);
  iVar2 = get_user_pages_remote(param_7,param_8,param_1,param_4,param_3 != 0,param_5,0);
  up_read(param_8 + 0x38);
  if (iVar2 == param_4) {
    sg_init_table(param_6,iVar2);
    uVar6 = 0x1000 - (param_1 & 0xfff);
    uVar5 = *param_5;
    if ((int)param_2 <= (int)uVar6) {
      uVar6 = param_2;
    }
    if ((uVar5 & 3) != 0) {
LAB_c0516750:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0516750);
      (*pcVar1)();
    }
    param_6[2] = uVar6;
    *param_6 = *param_6 & 3 | uVar5;
    param_6[1] = param_1 & 0xfff;
    puVar3 = (uint *)sg_next(param_6);
    for (param_2 = param_2 - uVar6; param_2 != 0; param_2 = param_2 - uVar6) {
      param_5 = param_5 + 1;
      uVar5 = *param_5;
      uVar6 = param_2;
      if (0xfff < param_2) {
        uVar6 = 0x1000;
      }
      if ((uVar5 & 3) != 0) goto LAB_c0516750;
      puVar3[2] = uVar6;
      *puVar3 = *puVar3 & 3 | uVar5;
      puVar3[1] = 0;
      puVar3 = (uint *)sg_next();
    }
    puVar3 = (uint *)sg_last(param_6,param_4);
    uVar4 = 0;
    *puVar3 = *puVar3 & 0xfffffffe | 2;
  }
  else {
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
