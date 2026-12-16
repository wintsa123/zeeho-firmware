// 功能：读取并合并各层目录内容：按 ovl_path_next 顺序打开 upper 与各 lower 目录，用 iterate_dir 把条目填入合并缓存（ovl_fill_merge），检查 whiteout，并补入 . 与 .. 条目，返回错误或完成。
// 名称：ovl_dir_read_merged
// 地址：0xc04eb970
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ovl_dir_read_merged(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined1 uStack_4c;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;

  iVar3 = 0;
  mmioset(auStack_5c,0,0x34);
  uStack_60 = 0xc04ebaa5;
  iStack_50 = param_1;
  piStack_44 = param_2;
LAB_c04eb99e:
  do {
    iVar3 = ovl_path_next(iVar3,param_1,auStack_68);
    if (iVar3 == -1) {
      iStack_40 = *piStack_44;
      *(int **)(iStack_40 + 4) = &iStack_40;
      piStack_3c = piStack_44;
      *piStack_44 = (int)&iStack_40;
      uStack_4c = 1;
      uVar1 = ovl_path_open(auStack_68,0x4000);
      if (0xfffff000 < uVar1) goto LAB_c04eba5a;
      iStack_38 = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      break;
    }
    uVar1 = ovl_path_open(auStack_68,0x4000);
    if (uVar1 < 0xfffff001) {
      iStack_38 = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      do {
        iStack_34 = 0;
        uStack_30 = 0;
        uVar2 = iterate_dir(uVar1,&uStack_60);
        if (((int)uVar2 < 0) || (uVar2 = uStack_30, uStack_30 != 0)) {
          fput(uVar1);
          goto LAB_c04eb9f2;
        }
      } while (iStack_34 != 0);
      if ((iStack_38 == 0) || (iStack_50 == 0)) {
        fput(uVar1);
        goto LAB_c04eb99e;
      }
      uVar2 = ovl_check_whiteouts(uStack_64,&uStack_60);
      fput(uVar1);
    }
    else {
      uVar2 = uVar1;
    }
LAB_c04eb9f2:
    if (uVar2 != 0) {
      return uVar2;
    }
  } while( true );
  while (iStack_34 != 0) {
    iStack_34 = 0;
    uStack_30 = 0;
    uVar2 = iterate_dir(uVar1,&uStack_60);
    if (((int)uVar2 < 0) || (uVar2 = uStack_30, uStack_30 != 0)) goto LAB_c04eba54;
  }
  uVar2 = 0;
  if ((iStack_38 != 0) && (iStack_50 != 0)) {
    uVar2 = ovl_check_whiteouts(uStack_64,&uStack_60);
  }
LAB_c04eba54:
  fput(uVar1);
  uVar1 = uVar2;
LAB_c04eba5a:
  *(int **)(iStack_40 + 4) = piStack_3c;
  *piStack_3c = iStack_40;
  return uVar1;
}
