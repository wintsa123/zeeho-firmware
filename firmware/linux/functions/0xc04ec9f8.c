// 功能：启动 creating。
// 名称：start_creating
// 地址：0xc04ec9f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint start_creating(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  size_t sVar2;

  if (0xfffff000 < param_2) {
    return param_2;
  }
  uVar1 = simple_pin_fs(&DAT_c081a328,&DAT_c0845d64,0xc0845d60,param_4,param_4);
  if (uVar1 == 0) {
    if (param_2 == 0) {
      param_2 = *_DAT_c0845d64;
    }
    down_write(*(int *)(param_2 + 0x28) + 100);
    sVar2 = strlen(param_1);
    uVar1 = lookup_one_len(param_1,param_2,sVar2);
    if (uVar1 < 0xfffff001) {
      if (*(int *)(uVar1 + 0x28) == 0) {
        return uVar1;
      }
      dput();
      uVar1 = 0xffffffef;
    }
    up_write(*(int *)(param_2 + 0x28) + 100);
    simple_release_fs(&DAT_c0845d64);
  }
  return uVar1;
}
