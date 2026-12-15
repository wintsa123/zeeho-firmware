// 功能：为缺名对象生成占位名称：把 objectId 转成十进制并与 "obj" 拼接，按目标缓冲长度截断后写入。
// 名称：yaffs_fix_null_name.part.0
// 地址：0xc04f0f20
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_fix_null_name_part_0(int param_1,char *param_2,int param_3)

{
  bool bVar1;
  char *__src;
  uint uVar2;
  char acStack_40 [38];
  char acStack_1a [2];

  acStack_1a[1] = 0;
  if (*(uint *)(param_1 + 0x30) == 0) {
    __src = acStack_1a + 1;
  }
  else {
    __src = acStack_1a + 1;
    uVar2 = *(uint *)(param_1 + 0x30);
    do {
      __src = __src + -1;
      *__src = (char)uVar2 + (char)(uVar2 / 10) * -10 + '0';
      bVar1 = 9 < uVar2;
      uVar2 = uVar2 / 10;
    } while (bVar1);
  }
  builtin_strncpy(acStack_40,"obj",4);
  strcpy(acStack_40 + 3,__src);
  strncpy(param_2,acStack_40,param_3 - 1);
  return;
}
