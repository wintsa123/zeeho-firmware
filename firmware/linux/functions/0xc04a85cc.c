// 功能：向 seq_file 追加经转义的字符串：用 string_escape_mem（ESCAPE_OCTAL 风格八进制转义，8）把字符串写入剩余缓冲区，成功则推进 count，空间不足时把 count 置为缓冲区容量
// 名称：seq_escape
// 地址：0xc04a85cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void seq_escape(int *param_1,char *param_2,undefined4 param_3)

{
  code *pcVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_1[3];
  uVar4 = param_1[1];
  if (uVar4 < uVar5) {
LAB_c04a862a:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a862a);
    (*pcVar1)();
  }
  if (uVar5 < uVar4) {
    iVar6 = *param_1 + uVar5;
  }
  else {
    iVar6 = 0;
  }
  sVar2 = strlen(param_2);
  uVar3 = string_escape_mem(param_2,sVar2,iVar6,uVar4 - uVar5,8,param_3);
  if (uVar3 < uVar4 - uVar5 && -1 < (int)uVar3) {
    if ((uint)param_1[1] < uVar3 + param_1[3]) goto LAB_c04a862a;
    param_1[3] = uVar3 + param_1[3];
  }
  else {
    param_1[3] = param_1[1];
  }
  return;
}
