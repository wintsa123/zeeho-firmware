// 功能：按序号遍历模块 kallsyms 符号，输出符号地址、类型、名称和模块名，并用 bsearch 校验地址是否精确匹配。
// 名称：module_get_kallsym
// 地址：0xc0454f1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
module_get_kallsym(uint param_1,int *param_2,undefined1 *param_3,void *param_4,undefined4 param_5,
                  uint *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;

  puVar2 = DAT_c0816d90;
  if ((undefined4 **)DAT_c0816d90 != &DAT_c0816d90) {
    do {
      if (puVar2[-1] != 3) {
        piVar4 = (int *)puVar2[0x4a];
        if (param_1 < (uint)piVar4[1]) {
          iVar3 = param_1 * 0x10;
          *param_2 = *(int *)(*piVar4 + iVar3 + 4);
          *param_3 = *(undefined1 *)(*piVar4 + iVar3 + 0xc);
          strlcpy(param_4,piVar4[2] + *(int *)(*piVar4 + iVar3),0x80);
          strlcpy(param_5,puVar2 + 2,0x3c);
          iVar3 = *param_2;
          if (puVar2 + -1 == (int *)0x0) {
            piVar4 = bsearch(param_4,&DAT_c078d238,0xe2c,8,cmp_name + 1);
          }
          else {
            piVar4 = bsearch(param_4,(void *)puVar2[0x22],(int)(puVar2[0x24] << 3) >> 3,8,
                             cmp_name + 1);
          }
          uVar1 = 0;
          if (piVar4 != (int *)0x0) {
            uVar1 = (uint)(*piVar4 == iVar3);
          }
          *param_6 = uVar1;
          return 0;
        }
        param_1 = param_1 - piVar4[1];
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0816d90);
  }
  return 0xffffffde;
}
