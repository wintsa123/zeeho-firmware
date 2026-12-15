// 功能：按记录模式从用户空间向 kfifo 写入数据：在 max 限制内处理记录长度并调用 kfifo_copy_from_user，返回 0 或 -EFAULT。
// 名称：__kfifo_from_user_r
// 地址：0xc053bc6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__kfifo_from_user_r(uint *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1[2];
  uVar3 = (1 << ((param_5 & 0x1f) << 3)) - 1;
  if (uVar3 <= param_3) {
    param_3 = uVar3;
  }
  if ((param_1[1] + uVar4 + 1) - *param_1 < param_5 + param_3) {
    uVar1 = 0;
    *param_4 = 0;
  }
  else {
    uVar3 = param_1[4];
    *(char *)(uVar3 + (uVar4 & *param_1)) = (char)param_3;
    if (1 < param_5) {
      *(char *)(uVar3 + (*param_1 + 1 & uVar4)) = (char)(param_3 >> 8);
    }
    iVar2 = kfifo_copy_from_user(param_1,param_2,param_3,*param_1 + param_5,param_4);
    if (iVar2 == 0) {
      *param_1 = param_5 + param_3 + *param_1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff2;
      *param_4 = 0;
    }
  }
  return uVar1;
}
