// 功能：查找路径并返回最终 struct path：path_init、link_path_walk 走后处理末段挂载/trailing_symlink（LOOKUP_FOLLOW）与 complete_walk，PATH 输出到调用者 buffer。
// 名称：path_lookupat
// 地址：0xc049a490
// 组件：Linux
// 反编译器：Ghidra 12.2

uint path_lookupat(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = path_init();
  if (uVar1 < 0xfffff001) {
    do {
      uVar1 = link_path_walk(uVar1,param_1);
      if (uVar1 != 0) goto LAB_c049a52c;
      if ((param_1[0xc] == 0) && (*(char *)(param_1[4] + param_1[3]) != '\0')) {
        uVar1 = param_1[9] | 3;
      }
      else {
        uVar1 = param_1[9];
      }
      param_1[9] = uVar1 & 0xffffffef;
      uVar2 = 0;
      if ((int)(uVar1 << 0x1f) < 0) {
        if (param_1[0xd] == 0) {
          uVar2 = 1;
        }
        else {
          uVar2 = 3;
        }
      }
      uVar1 = walk_component(param_1,uVar2);
    } while ((0 < (int)uVar1) && (uVar1 = trailing_symlink(param_1), uVar1 < 0xfffff001));
    if ((uVar1 == 0) && (uVar1 = complete_walk(param_1), uVar1 == 0)) {
      if (((int)(param_1[9] << 0x1e) < 0) && ((*(uint *)param_1[1] & 0x700000) != 0x200000)) {
        uVar1 = 0xffffffec;
      }
      else {
        uVar2 = param_1[1];
        *param_3 = *param_1;
        param_3[1] = uVar2;
        *param_1 = 0;
        param_1[1] = 0;
      }
    }
LAB_c049a52c:
    terminate_walk(param_1);
  }
  return uVar1;
}
