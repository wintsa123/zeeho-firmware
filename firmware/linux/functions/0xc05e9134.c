// 功能：解析触摸屏设备树属性并补齐 ABS 轴参数：读取 touchscreen-size-x/y、fuzz-x/y、max-pressure 与 fuzz-pressure 更新对应轴最大值和抖动，读取 inverted-x/y、swapped-x-y 写入配置结构；按是否多点触控选择 ABS_X/ABS_Y/ABS_PRESSURE 或 ABS_MT_POSITION_X/Y/ABS_MT_PRESSURE，并在交换标志置位时对调两轴 absinfo。
// 名称：touchscreen_parse_properties
// 地址：0xc05e9134
// 组件：Linux
// 反编译器：Ghidra 12.2

void touchscreen_parse_properties(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iStack_48;
  int aiStack_40 [7];

  uVar13 = *(undefined4 *)(param_1 + 0x188);
  input_alloc_absinfo();
  iVar18 = *(int *)(param_1 + 0xec);
  if (iVar18 == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar17 = 0;
    iStack_48 = 0;
  }
  else {
    iVar18 = iVar18 + 0x4f8;
    iVar17 = 0x4f8;
    iStack_48 = 0x35;
  }
  iVar18 = *(int *)(iVar18 + 8);
  iVar2 = device_property_read_u32_array(uVar13,"touchscreen-size-x",aiStack_40,1);
  iVar18 = iVar18 + 1;
  if (iVar2 == 0) {
    iVar18 = aiStack_40[0];
  }
  iVar16 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar16 = *(int *)(*(int *)(param_1 + 0xec) + iVar17 + 0xc);
  }
  iVar3 = device_property_read_u32_array(uVar13,"touchscreen-fuzz-x",aiStack_40,1);
  if (iVar3 == 0) {
    iVar16 = aiStack_40[0];
LAB_c05e91b2:
    touchscreen_set_params(param_1,iStack_48,iVar18 + -1,iVar16);
  }
  else if (iVar2 == 0) goto LAB_c05e91b2;
  iVar18 = 1;
  if (param_2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0x36;
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar18 = *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 0xec) + 8) + 1;
  }
  iVar16 = device_property_read_u32_array(uVar13,"touchscreen-size-y",aiStack_40,1);
  if (iVar16 == 0) {
    iVar18 = aiStack_40[0];
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar3 = *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 0xec) + 0xc);
  }
  iVar4 = device_property_read_u32_array(uVar13,"touchscreen-fuzz-y",aiStack_40,1);
  if (iVar4 == 0) {
    iVar3 = aiStack_40[0];
LAB_c05e9232:
    touchscreen_set_params(param_1,iVar2,iVar18 + -1,iVar3);
  }
  else if (iVar16 == 0) goto LAB_c05e9232;
  if (param_2 == 0) {
    iVar18 = 0x18;
  }
  else {
    iVar18 = 0x3a;
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar2 = *(int *)(iVar18 * 0x18 + *(int *)(param_1 + 0xec) + 8);
  }
  iVar16 = device_property_read_u32_array(uVar13,"touchscreen-max-pressure",aiStack_40,1);
  if (iVar16 == 0) {
    iVar2 = aiStack_40[0];
  }
  iVar3 = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar3 = *(int *)(iVar18 * 0x18 + *(int *)(param_1 + 0xec) + 0xc);
  }
  iVar4 = device_property_read_u32_array(uVar13,"touchscreen-fuzz-pressure",aiStack_40,1);
  if (iVar4 == 0) {
    iVar3 = aiStack_40[0];
  }
  else if (iVar16 != 0) goto LAB_c05e92b4;
  touchscreen_set_params(param_1,iVar18,iVar2,iVar3);
LAB_c05e92b4:
  if (param_3 != (undefined4 *)0x0) {
    uVar10 = 0;
    if (*(int *)(param_1 + 0xec) != 0) {
      uVar10 = *(undefined4 *)(*(int *)(param_1 + 0xec) + iVar17 + 8);
    }
    *param_3 = uVar10;
    uVar10 = 0;
    if (*(int *)(param_1 + 0xec) != 0) {
      uVar10 = *(undefined4 *)((iStack_48 + 1) * 0x18 + *(int *)(param_1 + 0xec) + 8);
    }
    param_3[1] = uVar10;
    uVar1 = device_property_present(uVar13,"touchscreen-inverted-x");
    *(undefined1 *)(param_3 + 2) = uVar1;
    uVar1 = device_property_present(uVar13,"touchscreen-inverted-y");
    *(undefined1 *)((int)param_3 + 9) = uVar1;
    iVar18 = device_property_present(uVar13,"touchscreen-swapped-x-y");
    *(char *)((int)param_3 + 10) = (char)iVar18;
    if (iVar18 != 0) {
      iVar18 = (iStack_48 + 1) * 0x18;
      puVar14 = (undefined4 *)(*(int *)(param_1 + 0xec) + iVar17);
      uVar13 = *puVar14;
      uVar5 = puVar14[1];
      uVar8 = puVar14[2];
      uVar11 = puVar14[3];
      puVar15 = (undefined4 *)(*(int *)(param_1 + 0xec) + iVar18);
      uVar10 = puVar14[4];
      uVar6 = puVar14[5];
      uVar7 = puVar15[1];
      uVar9 = puVar15[2];
      uVar12 = puVar15[3];
      *puVar14 = *puVar15;
      puVar14[1] = uVar7;
      puVar14[2] = uVar9;
      puVar14[3] = uVar12;
      uVar7 = puVar15[5];
      puVar14[4] = puVar15[4];
      puVar14[5] = uVar7;
      puVar14 = (undefined4 *)(*(int *)(param_1 + 0xec) + iVar18);
      *puVar14 = uVar13;
      puVar14[1] = uVar5;
      puVar14[2] = uVar8;
      puVar14[3] = uVar11;
      puVar14[4] = uVar10;
      puVar14[5] = uVar6;
    }
  }
  return;
}
