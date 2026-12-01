// This file is auto-generated
#pragma once
#include <array>
#include <limits>
#include <slint.h>
static_assert(1 == SLINT_VERSION_MAJOR && 19 == SLINT_VERSION_MINOR && 0 == SLINT_VERSION_PATCH, "This file was generated with Slint compiler version 1.19.0, but the Slint library used is " SLINT_VERSION_STRING ". The version numbers must match exactly.");
class ChannelInfo {
    public:
    int id;
    ::slint::SharedString name;
    bool is_voice;
    bool has_unread;
    friend auto operator== (const class ChannelInfo &a, const class ChannelInfo &b) -> bool = default;
};

class ChatMessage {
    public:
    ::slint::SharedString sender;
    ::slint::SharedString text;
    ::slint::SharedString timestamp;
    ::slint::Color name_color;
    friend auto operator== (const class ChatMessage &a, const class ChatMessage &b) -> bool = default;
};

class RoleInfo {
    public:
    int id;
    ::slint::SharedString name;
    int permissions;
    ::slint::Color name_color;
    friend auto operator== (const class RoleInfo &a, const class RoleInfo &b) -> bool = default;
};

enum class Screen {
ConnectServer,Login,Chat,};

class UserInfo {
    public:
    int id;
    ::slint::SharedString name;
    ::slint::SharedString badge;
    ::slint::Color name_color;
    friend auto operator== (const class UserInfo &a, const class UserInfo &b) -> bool = default;
};

class AppWindow;

class SharedGlobals;

class LineEditBase_root_1;

class LineEditClearIcon_root_1;

class LineEditPasswordIcon_root_1;

class LineEdit_root_1;

class FocusBorder_root_1;

class Button_root_1;

class ConnectScreen_root_1;

class LoginScreen_root_1;

class CheckBox_root_1;

class ChatScreen_root_1;

class MenuItemBase_root_1;

class MenuItem_root_1;

class LineEditBase_root_1_empty_7_menuitem_8 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEditBase_root_1_empty_7 const> parent;
    ::slint::cbindgen_private::MenuItem field_menuitem_8 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEditBase_root_1_empty_7 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEditBase_root_1_empty_7 const * parent) -> ::slint::ComponentHandle<LineEditBase_root_1_empty_7_menuitem_8>;
    ~LineEditBase_root_1_empty_7_menuitem_8 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEditBase_root_1_empty_7_menuitem_8>;
};

class LineEditBase_root_1_empty_7_menuitem_10 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEditBase_root_1_empty_7 const> parent;
    ::slint::cbindgen_private::MenuItem field_menuitem_10 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEditBase_root_1_empty_7 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEditBase_root_1_empty_7 const * parent) -> ::slint::ComponentHandle<LineEditBase_root_1_empty_7_menuitem_10>;
    ~LineEditBase_root_1_empty_7_menuitem_10 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEditBase_root_1_empty_7_menuitem_10>;
};

class LineEditBase_root_1_empty_7_menuitem_12 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEditBase_root_1_empty_7 const> parent;
    ::slint::cbindgen_private::MenuItem field_menuitem_12 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEditBase_root_1_empty_7 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEditBase_root_1_empty_7 const * parent) -> ::slint::ComponentHandle<LineEditBase_root_1_empty_7_menuitem_12>;
    ~LineEditBase_root_1_empty_7_menuitem_12 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEditBase_root_1_empty_7_menuitem_12>;
};

class LineEditBase_root_1_empty_7_menuitem_14 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEditBase_root_1_empty_7 const> parent;
    ::slint::cbindgen_private::MenuItem field_menuitem_14 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEditBase_root_1_empty_7 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEditBase_root_1_empty_7 const * parent) -> ::slint::ComponentHandle<LineEditBase_root_1_empty_7_menuitem_14>;
    ~LineEditBase_root_1_empty_7_menuitem_14 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEditBase_root_1_empty_7_menuitem_14>;
};

class LineEditBase_root_1_empty_7_menuitem_17 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEditBase_root_1_empty_7 const> parent;
    ::slint::cbindgen_private::MenuItem field_menuitem_17 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEditBase_root_1_empty_7 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEditBase_root_1_empty_7 const * parent) -> ::slint::ComponentHandle<LineEditBase_root_1_empty_7_menuitem_17>;
    ~LineEditBase_root_1_empty_7_menuitem_17 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEditBase_root_1_empty_7_menuitem_17>;
};

class LineEditBase_root_1_empty_7 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEditBase_root_1 const> parent;
    ::slint::cbindgen_private::Empty field_empty_7 = {};
    ::slint::cbindgen_private::MenuItem field_menuitem_16 = {};
    ::slint::cbindgen_private::MenuItem field_menuitem_19 = {};
    ::slint::private_api::Conditional<class LineEditBase_root_1_empty_7_menuitem_8> repeater_0;
    ::slint::private_api::Conditional<class LineEditBase_root_1_empty_7_menuitem_10> repeater_1;
    ::slint::private_api::Conditional<class LineEditBase_root_1_empty_7_menuitem_12> repeater_2;
    ::slint::private_api::Conditional<class LineEditBase_root_1_empty_7_menuitem_14> repeater_3;
    ::slint::private_api::Conditional<class LineEditBase_root_1_empty_7_menuitem_17> repeater_4;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEditBase_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEditBase_root_1 const * parent) -> ::slint::ComponentHandle<LineEditBase_root_1_empty_7>;
    ~LineEditBase_root_1_empty_7 ();
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEditBase_root_1_empty_7>;
};

class LineEditBase_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<bool> field_root_1_has_focus;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<::slint::cbindgen_private::InputType> field_root_1_input_type;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_v;
    ::slint::private_api::Property<float> field_root_1_margin;
    ::slint::private_api::Property<bool> field_root_1_password_revealed;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_placeholder_4_implicit_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_placeholder_4_implicit_layoutinfo_v;
    ::slint::private_api::Property<::slint::Brush> field_root_1_placeholder_color;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_placeholder_text;
    ::slint::private_api::Property<::slint::Brush> field_root_1_text_color;
    ::slint::private_api::Property<float> field_root_1_text_input_6_computed_x;
    ::slint::private_api::Property<bool> field_root_1_text_input_6_has_selection;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_text_input_6_implicit_layoutinfo_v;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_accepted;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_edited;
    ::slint::private_api::Callback<::slint::cbindgen_private::EventResult(::slint::language::KeyEvent)> field_root_1_key_pressed;
    ::slint::private_api::Callback<::slint::cbindgen_private::EventResult(::slint::language::KeyEvent)> field_root_1_key_released;
    ::slint::private_api::ChangeTracker change_tracker0;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    ::slint::cbindgen_private::Clip field_root_clip_3 = {};
    ::slint::cbindgen_private::ComplexText field_placeholder_4 = {};
    ::slint::cbindgen_private::ContextMenu field_contextmenuinternal_5 = {};
    ::slint::cbindgen_private::TextInput field_text_input_6 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
};

class LineEditClearIcon_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Callback<void()> field_root_1_clear;
    ::slint::cbindgen_private::ImageItem field_root_1 = {};
    ::slint::cbindgen_private::TouchArea field_toucharea_2 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
};

class LineEditPasswordIcon_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<::slint::Image> field_root_1_hide_password_image;
    ::slint::private_api::Property<bool> field_root_1_show_password;
    ::slint::private_api::Property<::slint::Image> field_root_1_show_password_image;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Callback<void()> field_root_1_clicked;
    ::slint::cbindgen_private::ImageItem field_root_1 = {};
    ::slint::cbindgen_private::TouchArea field_toucharea_2 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
};

class LineEdit_root_1_lineeditclearicon_5 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEdit_root_1 const> parent;
    LineEditClearIcon_root_1 field_lineeditclearicon_5;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEdit_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEdit_root_1 const * parent) -> ::slint::ComponentHandle<LineEdit_root_1_lineeditclearicon_5>;
    ~LineEdit_root_1_lineeditclearicon_5 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEdit_root_1_lineeditclearicon_5>;
};

class LineEdit_root_1_lineeditpasswordicon_7 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LineEdit_root_1 const> parent;
    LineEditPasswordIcon_root_1 field_lineeditpasswordicon_7;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LineEdit_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LineEdit_root_1 const * parent) -> ::slint::ComponentHandle<LineEdit_root_1_lineeditpasswordicon_7>;
    ~LineEdit_root_1_lineeditpasswordicon_7 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LineEdit_root_1_lineeditpasswordicon_7>;
};

class LineEdit_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<float> field_root_1_background_2_width;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<float> field_root_1_horizontal_stretch;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_layout_3_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layout_3_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layout_3_layoutinfo_v;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_v;
    ::slint::private_api::Property<int> field_root_1_state;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Property<float> field_root_1_y;
    ::slint::private_api::Callback<void(int, int)> field_root_1_accessible_action_set_selection_offsets;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_accessible_action_set_value;
    LineEditBase_root_1 field_base_4;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_background_2 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_focus_border_9 = {};
    ::slint::private_api::Conditional<class LineEdit_root_1_lineeditclearicon_5> repeater_0;
    ::slint::private_api::Conditional<class LineEdit_root_1_lineeditpasswordicon_7> repeater_1;
    auto fn_layout_3_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class FocusBorder_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::cbindgen_private::BasicBorderRectangle field_root_1 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_2 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
};

class Button_root_1_image_5 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class Button_root_1 const> parent;
    ::slint::cbindgen_private::ImageItem field_image_5 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_image_5>;
    ~Button_root_1_image_5 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_image_5>;
};

class Button_root_1_text_7 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class Button_root_1 const> parent;
    ::slint::cbindgen_private::SimpleText field_text_7 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_text_7>;
    ~Button_root_1_text_7 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_text_7>;
};

class Button_root_1_focusborder_11 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class Button_root_1 const> parent;
    FocusBorder_root_1 field_focusborder_11;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class Button_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class Button_root_1 const * parent) -> ::slint::ComponentHandle<Button_root_1_focusborder_11>;
    ~Button_root_1_focusborder_11 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, Button_root_1_focusborder_11>;
};

class Button_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<bool> field_root_1_checked;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<float> field_root_1_i_background_2_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_i_layout_4_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_i_layout_4_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_i_layout_4_layoutinfo_v;
    ::slint::private_api::Property<::slint::Image> field_root_1_icon;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_v;
    ::slint::private_api::Property<bool> field_root_1_primary;
    ::slint::private_api::Property<int> field_root_1_state;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_text;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Property<float> field_root_1_y;
    ::slint::private_api::Callback<void()> field_root_1_accessible_action_default;
    ::slint::private_api::Callback<void()> field_root_1_clicked;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_i_background_2 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_i_border_3 = {};
    ::slint::cbindgen_private::TouchArea field_i_touch_area_9 = {};
    ::slint::cbindgen_private::FocusScope field_i_focus_scope_10 = {};
    ::slint::private_api::Conditional<class Button_root_1_image_5> repeater_0;
    ::slint::private_api::Conditional<class Button_root_1_text_7> repeater_1;
    ::slint::private_api::Conditional<class Button_root_1_focusborder_11> repeater_2;
    auto fn_i_layout_4_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class ConnectScreen_root_1_text_9 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ConnectScreen_root_1 const> parent;
    ::slint::cbindgen_private::ComplexText field_text_9 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ConnectScreen_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ConnectScreen_root_1 const * parent) -> ::slint::ComponentHandle<ConnectScreen_root_1_text_9>;
    ~ConnectScreen_root_1_text_9 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ConnectScreen_root_1_text_9>;
};

class ConnectScreen_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<float> field_root_1_empty_3_height;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_5_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_5_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_5_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_error_message;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<float> field_root_1_rectangle_4_width;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Callback<void(::slint::SharedString, int)> field_root_1_connect;
    LineEdit_root_1 field_host_input_7;
    LineEdit_root_1 field_port_input_8;
    Button_root_1 field_button_11;
    ::slint::cbindgen_private::Rectangle field_root_1 = {};
    ::slint::cbindgen_private::Empty field_empty_3 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_4 = {};
    ::slint::cbindgen_private::SimpleText field_text_6 = {};
    ::slint::private_api::Conditional<class ConnectScreen_root_1_text_9> repeater_0;
    auto fn_empty_5_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class LoginScreen_root_1_text_9 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class LoginScreen_root_1 const> parent;
    ::slint::cbindgen_private::ComplexText field_text_9 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class LoginScreen_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class LoginScreen_root_1 const * parent) -> ::slint::ComponentHandle<LoginScreen_root_1_text_9>;
    ~LoginScreen_root_1_text_9 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, LoginScreen_root_1_text_9>;
};

class LoginScreen_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<float> field_root_1_empty_3_height;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_5_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_5_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_5_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_error_message;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<bool> field_root_1_is_register;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<float> field_root_1_rectangle_4_width;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_server_name;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Callback<void()> field_root_1_back_to_connect;
    ::slint::private_api::Callback<void(::slint::SharedString, ::slint::SharedString, bool)> field_root_1_submit_auth;
    LineEdit_root_1 field_user_input_7;
    LineEdit_root_1 field_pass_input_8;
    Button_root_1 field_button_11;
    Button_root_1 field_button_12;
    Button_root_1 field_button_13;
    ::slint::cbindgen_private::Rectangle field_root_1 = {};
    ::slint::cbindgen_private::Empty field_empty_3 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_4 = {};
    ::slint::cbindgen_private::SimpleText field_text_6 = {};
    ::slint::private_api::Conditional<class LoginScreen_root_1_text_9> repeater_0;
    auto fn_empty_5_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class CheckBox_root_1_text_7 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class CheckBox_root_1 const> parent;
    ::slint::cbindgen_private::SimpleText field_text_7 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class CheckBox_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class CheckBox_root_1 const * parent) -> ::slint::ComponentHandle<CheckBox_root_1_text_7>;
    ~CheckBox_root_1_text_7 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, CheckBox_root_1_text_7>;
};

class CheckBox_root_1_focusborder_11 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class CheckBox_root_1 const> parent;
    FocusBorder_root_1 field_focusborder_11;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class CheckBox_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class CheckBox_root_1 const * parent) -> ::slint::ComponentHandle<CheckBox_root_1_focusborder_11>;
    ~CheckBox_root_1_focusborder_11 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, CheckBox_root_1_focusborder_11>;
};

class CheckBox_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<bool> field_root_1_accessible_checked;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_background_3_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_background_3_layoutinfo_v;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_layout_2_layout_cache;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_layout_2_layout_cache_ortho;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layout_2_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layout_2_layoutinfo_v;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_v;
    ::slint::private_api::Property<int> field_root_1_state;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_text;
    ::slint::private_api::Property<::slint::Color> field_root_1_text_color;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Callback<void()> field_root_1_accessible_action_default;
    ::slint::private_api::Callback<void()> field_root_1_toggled;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_background_3 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_border_4 = {};
    ::slint::cbindgen_private::Clip field_icon_visibility_5 = {};
    ::slint::cbindgen_private::ImageItem field_icon_6 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_9 = {};
    ::slint::cbindgen_private::FocusScope field_focus_scope_10 = {};
    ::slint::private_api::Conditional<class CheckBox_root_1_text_7> repeater_0;
    ::slint::private_api::Conditional<class CheckBox_root_1_focusborder_11> repeater_1;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class ChatScreen_root_1_rectangle_11_rectangle_15 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1_rectangle_11 const> parent;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_15_text_17_implicit_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_15_text_17_implicit_layoutinfo_v;
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_15 = {};
    ::slint::cbindgen_private::TouchArea field_del_touch_16 = {};
    ::slint::cbindgen_private::SimpleText field_text_17 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1_rectangle_11 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1_rectangle_11 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_11_rectangle_15>;
    ~ChatScreen_root_1_rectangle_11_rectangle_15 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_11_rectangle_15>;
};

class ChatScreen_root_1_rectangle_11 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1 const> parent;
    ::slint::private_api::Property<ChannelInfo> field_model_data;
    ::slint::private_api::Property<int> field_model_index;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_11_empty_13_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_11_empty_13_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_11_empty_13_layoutinfo_v;
    ::slint::private_api::Property<float> field_rectangle_11_width;
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_11 = {};
    ::slint::cbindgen_private::TouchArea field_touch_12 = {};
    ::slint::cbindgen_private::ComplexText field_text_14 = {};
    ::slint::private_api::Conditional<class ChatScreen_root_1_rectangle_11_rectangle_15> repeater_0;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_11>;
    ~ChatScreen_root_1_rectangle_11 ();
    auto update_data ([[maybe_unused]] int i, [[maybe_unused]] const ChannelInfo &data) const -> void;
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_11>;
};

class ChatScreen_root_1_rectangle_54 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1 const> parent;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_54_empty_55_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_54_empty_55_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_54_empty_55_layoutinfo_v;
    ::slint::private_api::Property<float> field_rectangle_54_width;
    Button_root_1 field_button_57;
    ::slint::cbindgen_private::Rectangle field_rectangle_54 = {};
    ::slint::cbindgen_private::SimpleText field_text_56 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_54>;
    ~ChatScreen_root_1_rectangle_54 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_54>;
};

class ChatScreen_root_1_empty_63 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1 const> parent;
    ::slint::private_api::Property<ChatMessage> field_model_data;
    ::slint::private_api::Property<int> field_model_index;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_empty_63_empty_64_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_empty_63_empty_64_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_empty_63_empty_64_layoutinfo_v;
    ::slint::private_api::Property<float> field_empty_63_height;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_empty_63_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_empty_63_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_empty_63_layoutinfo_v;
    ::slint::private_api::Property<float> field_empty_63_width;
    ::slint::cbindgen_private::Empty field_empty_63 = {};
    ::slint::cbindgen_private::Empty field_empty_64 = {};
    ::slint::cbindgen_private::SimpleText field_text_65 = {};
    ::slint::cbindgen_private::SimpleText field_text_66 = {};
    ::slint::cbindgen_private::ComplexText field_text_67 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_empty_63>;
    ~ChatScreen_root_1_empty_63 ();
    auto update_data ([[maybe_unused]] int i, [[maybe_unused]] const ChatMessage &data) const -> void;
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_empty_63>;
};

class ChatScreen_root_1_rectangle_107 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1 const> parent;
    ::slint::private_api::Property<UserInfo> field_model_data;
    ::slint::private_api::Property<int> field_model_index;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_107_empty_109_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_107_empty_109_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_107_empty_109_layoutinfo_v;
    ::slint::private_api::Property<float> field_rectangle_107_width;
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_107 = {};
    ::slint::cbindgen_private::TouchArea field_u_touch_108 = {};
    ::slint::cbindgen_private::ComplexText field_text_110 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_107>;
    ~ChatScreen_root_1_rectangle_107 ();
    auto update_data ([[maybe_unused]] int i, [[maybe_unused]] const UserInfo &data) const -> void;
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_107>;
};

class ChatScreen_root_1_rectangle_138_rectangle_156 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1_rectangle_138 const> parent;
    ::slint::private_api::Property<std::tuple<::slint::Color, ::slint::SharedString>> field_model_data;
    ::slint::private_api::Property<int> field_model_index;
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_156 = {};
    ::slint::cbindgen_private::TouchArea field_toucharea_157 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1_rectangle_138 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1_rectangle_138 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_138_rectangle_156>;
    ~ChatScreen_root_1_rectangle_138_rectangle_156 ();
    auto update_data ([[maybe_unused]] int i, [[maybe_unused]] const std::tuple<::slint::Color, ::slint::SharedString> &data) const -> void;
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_138_rectangle_156>;
};

class ChatScreen_root_1_rectangle_138_rectangle_165_button_168 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1_rectangle_138_rectangle_165 const> parent;
    Button_root_1 field_button_168;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1_rectangle_138_rectangle_165 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1_rectangle_138_rectangle_165 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_138_rectangle_165_button_168>;
    ~ChatScreen_root_1_rectangle_138_rectangle_165_button_168 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_138_rectangle_165_button_168>;
};

class ChatScreen_root_1_rectangle_138_rectangle_165_button_170 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1_rectangle_138_rectangle_165 const> parent;
    Button_root_1 field_button_170;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1_rectangle_138_rectangle_165 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1_rectangle_138_rectangle_165 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_138_rectangle_165_button_170>;
    ~ChatScreen_root_1_rectangle_138_rectangle_165_button_170 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_138_rectangle_165_button_170>;
};

class ChatScreen_root_1_rectangle_138_rectangle_165 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1_rectangle_138 const> parent;
    ::slint::private_api::Property<RoleInfo> field_model_data;
    ::slint::private_api::Property<int> field_model_index;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_165_empty_166_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_165_empty_166_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_165_empty_166_layoutinfo_v;
    ::slint::private_api::Property<float> field_rectangle_165_width;
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_165 = {};
    ::slint::cbindgen_private::SimpleText field_text_167 = {};
    ::slint::private_api::Conditional<class ChatScreen_root_1_rectangle_138_rectangle_165_button_168> repeater_0;
    ::slint::private_api::Conditional<class ChatScreen_root_1_rectangle_138_rectangle_165_button_170> repeater_1;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1_rectangle_138 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1_rectangle_138 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_138_rectangle_165>;
    ~ChatScreen_root_1_rectangle_138_rectangle_165 ();
    auto update_data ([[maybe_unused]] int i, [[maybe_unused]] const RoleInfo &data) const -> void;
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_138_rectangle_165>;
};

class ChatScreen_root_1_rectangle_138 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class ChatScreen_root_1 const> parent;
    ::slint::private_api::Property<int> field_rectangle_138_down_scroll_button_183_state;
    ::slint::private_api::Property<int> field_rectangle_138_down_scroll_button_196_state;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_138_empty_142_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_142_layoutinfo_h;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_138_empty_143_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_143_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_143_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_138_empty_147_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_147_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_147_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_138_empty_150_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_150_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_150_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_138_empty_154_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_154_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_154_layoutinfo_v;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_rectangle_138_empty_161_horizontal_scrollbar_policy;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_rectangle_138_empty_161_vertical_scrollbar_policy;
    ::slint::private_api::Property<float> field_rectangle_138_empty_161_visible_height;
    ::slint::private_api::Property<float> field_rectangle_138_empty_161_visible_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_rectangle_138_empty_164_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_164_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_rectangle_138_empty_164_layoutinfo_v;
    ::slint::private_api::Property<float> field_rectangle_138_horizontal_bar_187_maximum;
    ::slint::private_api::Property<float> field_rectangle_138_horizontal_bar_187_size;
    ::slint::private_api::Property<int> field_rectangle_138_horizontal_bar_187_state;
    ::slint::private_api::Property<bool> field_rectangle_138_horizontal_bar_187_visible;
    ::slint::private_api::Property<float> field_rectangle_138_horizontal_bar_187_width;
    ::slint::private_api::Property<float> field_rectangle_138_thumb_176_height;
    ::slint::private_api::Property<float> field_rectangle_138_thumb_176_width;
    ::slint::private_api::Property<float> field_rectangle_138_thumb_189_height;
    ::slint::private_api::Property<float> field_rectangle_138_thumb_189_width;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_rectangle_138_touch_area_177_saved_values;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_rectangle_138_touch_area_190_saved_values;
    ::slint::private_api::Property<int> field_rectangle_138_up_scroll_button_179_state;
    ::slint::private_api::Property<int> field_rectangle_138_up_scroll_button_192_state;
    ::slint::private_api::Property<float> field_rectangle_138_vertical_bar_174_height;
    ::slint::private_api::Property<float> field_rectangle_138_vertical_bar_174_maximum;
    ::slint::private_api::Property<float> field_rectangle_138_vertical_bar_174_size;
    ::slint::private_api::Property<int> field_rectangle_138_vertical_bar_174_state;
    ::slint::private_api::Property<bool> field_rectangle_138_vertical_bar_174_visible;
    ::slint::private_api::Callback<void()> field_rectangle_138_horizontal_bar_187_scrolled;
    ::slint::private_api::Callback<void()> field_rectangle_138_vertical_bar_174_scrolled;
    Button_root_1 field_button_145;
    LineEdit_root_1 field_role_name_input_148;
    Button_root_1 field_button_149;
    CheckBox_root_1 field_perm_send_151;
    CheckBox_root_1 field_perm_rooms_152;
    CheckBox_root_1 field_perm_roles_153;
    ::slint::cbindgen_private::Rectangle field_rectangle_138 = {};
    ::slint::cbindgen_private::TouchArea field_toucharea_139 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_rectangle_140 = {};
    ::slint::cbindgen_private::TouchArea field_toucharea_141 = {};
    ::slint::cbindgen_private::Empty field_empty_143 = {};
    ::slint::cbindgen_private::SimpleText field_text_144 = {};
    ::slint::cbindgen_private::SimpleText field_text_146 = {};
    ::slint::cbindgen_private::Empty field_empty_147 = {};
    ::slint::cbindgen_private::Empty field_empty_150 = {};
    ::slint::cbindgen_private::Empty field_empty_154 = {};
    ::slint::cbindgen_private::SimpleText field_text_155 = {};
    ::slint::cbindgen_private::Rectangle field_rectangle_159 = {};
    ::slint::cbindgen_private::SimpleText field_text_160 = {};
    ::slint::cbindgen_private::Empty field_empty_161 = {};
    ::slint::cbindgen_private::Flickable field_flickable_162 = {};
    ::slint::cbindgen_private::Empty field_flickable_content_163 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_visibility_173 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_vertical_bar_174 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_clip_175 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_176 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_177 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_178 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_179 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_180 = {};
    ::slint::cbindgen_private::ImageItem field_icon_181 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_182 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_183 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_184 = {};
    ::slint::cbindgen_private::ImageItem field_icon_185 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_visibility_186 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_horizontal_bar_187 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_clip_188 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_189 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_190 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_191 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_192 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_193 = {};
    ::slint::cbindgen_private::ImageItem field_icon_194 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_195 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_196 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_197 = {};
    ::slint::cbindgen_private::ImageItem field_icon_198 = {};
    ::slint::private_api::Repeater<class ChatScreen_root_1_rectangle_138_rectangle_156, std::tuple<::slint::Color, ::slint::SharedString>> repeater_0;
    ::slint::private_api::Repeater<class ChatScreen_root_1_rectangle_138_rectangle_165, RoleInfo> repeater_1;
    auto fn_empty_142_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_touch_area_177_update_saved_values () const -> void;
    auto fn_touch_area_190_update_saved_values () const -> void;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class ChatScreen_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class ChatScreen_root_1 const * parent) -> ::slint::ComponentHandle<ChatScreen_root_1_rectangle_138>;
    ~ChatScreen_root_1_rectangle_138 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, ChatScreen_root_1_rectangle_138>;
};

class ChatScreen_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<int> field_root_1_active_channel_id;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_active_channel_name;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<ChannelInfo>>> field_root_1_channels;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_command_error;
    ::slint::private_api::Property<int> field_root_1_down_scroll_button_122_state;
    ::slint::private_api::Property<int> field_root_1_down_scroll_button_135_state;
    ::slint::private_api::Property<int> field_root_1_down_scroll_button_30_state;
    ::slint::private_api::Property<int> field_root_1_down_scroll_button_43_state;
    ::slint::private_api::Property<int> field_root_1_down_scroll_button_79_state;
    ::slint::private_api::Property<int> field_root_1_down_scroll_button_92_state;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_10_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_10_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_10_layoutinfo_v;
    ::slint::private_api::Property<float> field_root_1_empty_10_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_100_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_100_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_100_layoutinfo_v;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_root_1_empty_103_horizontal_scrollbar_policy;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_root_1_empty_103_vertical_scrollbar_policy;
    ::slint::private_api::Property<float> field_root_1_empty_103_visible_height;
    ::slint::private_api::Property<float> field_root_1_empty_103_visible_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_106_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_106_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_106_layoutinfo_v;
    ::slint::private_api::Property<float> field_root_1_empty_106_width;
    ::slint::private_api::Property<float> field_root_1_empty_2_height;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_2_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_2_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_2_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_4_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_4_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_4_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_46_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_46_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_46_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_49_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_49_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_49_layoutinfo_v;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_51_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_51_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_51_layoutinfo_v;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_root_1_empty_59_horizontal_scrollbar_policy;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_root_1_empty_59_vertical_scrollbar_policy;
    ::slint::private_api::Property<float> field_root_1_empty_59_visible_height;
    ::slint::private_api::Property<float> field_root_1_empty_59_visible_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_62_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_62_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_62_layoutinfo_v;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_root_1_empty_7_horizontal_scrollbar_policy;
    ::slint::private_api::Property<::slint::cbindgen_private::ScrollBarPolicy> field_root_1_empty_7_vertical_scrollbar_policy;
    ::slint::private_api::Property<float> field_root_1_empty_7_visible_height;
    ::slint::private_api::Property<float> field_root_1_empty_7_visible_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_empty_96_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_96_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_empty_96_layoutinfo_v;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_126_maximum;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_126_size;
    ::slint::private_api::Property<int> field_root_1_horizontal_bar_126_state;
    ::slint::private_api::Property<bool> field_root_1_horizontal_bar_126_visible;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_126_width;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_34_maximum;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_34_size;
    ::slint::private_api::Property<int> field_root_1_horizontal_bar_34_state;
    ::slint::private_api::Property<bool> field_root_1_horizontal_bar_34_visible;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_34_width;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_83_maximum;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_83_size;
    ::slint::private_api::Property<int> field_root_1_horizontal_bar_83_state;
    ::slint::private_api::Property<bool> field_root_1_horizontal_bar_83_visible;
    ::slint::private_api::Property<float> field_root_1_horizontal_bar_83_width;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<ChatMessage>>> field_root_1_messages;
    ::slint::private_api::Property<float> field_root_1_rectangle_50_width;
    ::slint::private_api::Property<float> field_root_1_rectangle_95_width;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<RoleInfo>>> field_root_1_roles;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_selected_role_color;
    ::slint::private_api::Property<int> field_root_1_selected_user_id;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_selected_user_name;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_server_name;
    ::slint::private_api::Property<bool> field_root_1_show_role_modal;
    ::slint::private_api::Property<float> field_root_1_thumb_115_height;
    ::slint::private_api::Property<float> field_root_1_thumb_115_width;
    ::slint::private_api::Property<float> field_root_1_thumb_128_height;
    ::slint::private_api::Property<float> field_root_1_thumb_128_width;
    ::slint::private_api::Property<float> field_root_1_thumb_23_height;
    ::slint::private_api::Property<float> field_root_1_thumb_23_width;
    ::slint::private_api::Property<float> field_root_1_thumb_36_height;
    ::slint::private_api::Property<float> field_root_1_thumb_36_width;
    ::slint::private_api::Property<float> field_root_1_thumb_72_height;
    ::slint::private_api::Property<float> field_root_1_thumb_72_width;
    ::slint::private_api::Property<float> field_root_1_thumb_85_height;
    ::slint::private_api::Property<float> field_root_1_thumb_85_width;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_root_1_touch_area_116_saved_values;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_root_1_touch_area_129_saved_values;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_root_1_touch_area_24_saved_values;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_root_1_touch_area_37_saved_values;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_root_1_touch_area_73_saved_values;
    ::slint::private_api::Property<std::tuple<float, float, float, float>> field_root_1_touch_area_86_saved_values;
    ::slint::private_api::Property<int> field_root_1_up_scroll_button_118_state;
    ::slint::private_api::Property<int> field_root_1_up_scroll_button_131_state;
    ::slint::private_api::Property<int> field_root_1_up_scroll_button_26_state;
    ::slint::private_api::Property<int> field_root_1_up_scroll_button_39_state;
    ::slint::private_api::Property<int> field_root_1_up_scroll_button_75_state;
    ::slint::private_api::Property<int> field_root_1_up_scroll_button_88_state;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<UserInfo>>> field_root_1_users;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_113_height;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_113_maximum;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_113_size;
    ::slint::private_api::Property<int> field_root_1_vertical_bar_113_state;
    ::slint::private_api::Property<bool> field_root_1_vertical_bar_113_visible;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_21_height;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_21_maximum;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_21_size;
    ::slint::private_api::Property<int> field_root_1_vertical_bar_21_state;
    ::slint::private_api::Property<bool> field_root_1_vertical_bar_21_visible;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_70_height;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_70_maximum;
    ::slint::private_api::Property<float> field_root_1_vertical_bar_70_size;
    ::slint::private_api::Property<int> field_root_1_vertical_bar_70_state;
    ::slint::private_api::Property<bool> field_root_1_vertical_bar_70_visible;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Callback<void(int, ::slint::SharedString)> field_root_1_assign_role;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_create_channel;
    ::slint::private_api::Callback<void(::slint::SharedString, int, ::slint::SharedString)> field_root_1_create_role;
    ::slint::private_api::Callback<void(int)> field_root_1_delete_channel;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_delete_role;
    ::slint::private_api::Callback<void()> field_root_1_horizontal_bar_126_scrolled;
    ::slint::private_api::Callback<void()> field_root_1_horizontal_bar_34_scrolled;
    ::slint::private_api::Callback<void()> field_root_1_horizontal_bar_83_scrolled;
    ::slint::private_api::Callback<void(int)> field_root_1_select_channel;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_send_message;
    ::slint::private_api::Callback<void()> field_root_1_vertical_bar_113_scrolled;
    ::slint::private_api::Callback<void()> field_root_1_vertical_bar_21_scrolled;
    ::slint::private_api::Callback<void()> field_root_1_vertical_bar_70_scrolled;
    LineEdit_root_1 field_new_room_input_47;
    Button_root_1 field_button_48;
    LineEdit_root_1 field_message_input_97;
    Button_root_1 field_button_98;
    Button_root_1 field_button_101;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    ::slint::cbindgen_private::Rectangle field_rectangle_3 = {};
    ::slint::cbindgen_private::ComplexText field_text_5 = {};
    ::slint::cbindgen_private::Rectangle field_rectangle_6 = {};
    ::slint::cbindgen_private::Empty field_empty_7 = {};
    ::slint::cbindgen_private::Flickable field_flickable_8 = {};
    ::slint::cbindgen_private::Empty field_flickable_content_9 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_visibility_20 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_vertical_bar_21 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_clip_22 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_23 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_24 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_25 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_26 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_27 = {};
    ::slint::cbindgen_private::ImageItem field_icon_28 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_29 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_30 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_31 = {};
    ::slint::cbindgen_private::ImageItem field_icon_32 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_visibility_33 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_horizontal_bar_34 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_clip_35 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_36 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_37 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_38 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_39 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_40 = {};
    ::slint::cbindgen_private::ImageItem field_icon_41 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_42 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_43 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_44 = {};
    ::slint::cbindgen_private::ImageItem field_icon_45 = {};
    ::slint::cbindgen_private::Empty field_empty_46 = {};
    ::slint::cbindgen_private::Empty field_empty_49 = {};
    ::slint::cbindgen_private::Rectangle field_rectangle_50 = {};
    ::slint::cbindgen_private::SimpleText field_text_52 = {};
    ::slint::cbindgen_private::Rectangle field_rectangle_53 = {};
    ::slint::cbindgen_private::Empty field_empty_59 = {};
    ::slint::cbindgen_private::Flickable field_flickable_60 = {};
    ::slint::cbindgen_private::Empty field_flickable_content_61 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_visibility_69 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_vertical_bar_70 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_clip_71 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_72 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_73 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_74 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_75 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_76 = {};
    ::slint::cbindgen_private::ImageItem field_icon_77 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_78 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_79 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_80 = {};
    ::slint::cbindgen_private::ImageItem field_icon_81 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_visibility_82 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_horizontal_bar_83 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_clip_84 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_85 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_86 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_87 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_88 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_89 = {};
    ::slint::cbindgen_private::ImageItem field_icon_90 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_91 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_92 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_93 = {};
    ::slint::cbindgen_private::ImageItem field_icon_94 = {};
    ::slint::cbindgen_private::Rectangle field_rectangle_95 = {};
    ::slint::cbindgen_private::Rectangle field_rectangle_99 = {};
    ::slint::cbindgen_private::SimpleText field_text_102 = {};
    ::slint::cbindgen_private::Empty field_empty_103 = {};
    ::slint::cbindgen_private::Flickable field_flickable_104 = {};
    ::slint::cbindgen_private::Empty field_flickable_content_105 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_visibility_112 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_vertical_bar_113 = {};
    ::slint::cbindgen_private::Clip field_vertical_bar_clip_114 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_115 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_116 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_117 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_118 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_119 = {};
    ::slint::cbindgen_private::ImageItem field_icon_120 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_121 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_122 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_123 = {};
    ::slint::cbindgen_private::ImageItem field_icon_124 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_visibility_125 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_horizontal_bar_126 = {};
    ::slint::cbindgen_private::Clip field_horizontal_bar_clip_127 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_thumb_128 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_129 = {};
    ::slint::cbindgen_private::Opacity field_up_scroll_button_Opacity_130 = {};
    ::slint::cbindgen_private::TouchArea field_up_scroll_button_131 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_132 = {};
    ::slint::cbindgen_private::ImageItem field_icon_133 = {};
    ::slint::cbindgen_private::Opacity field_down_scroll_button_Opacity_134 = {};
    ::slint::cbindgen_private::TouchArea field_down_scroll_button_135 = {};
    ::slint::cbindgen_private::Opacity field_icon_Opacity_136 = {};
    ::slint::cbindgen_private::ImageItem field_icon_137 = {};
    ::slint::private_api::Repeater<class ChatScreen_root_1_rectangle_11, ChannelInfo> repeater_0;
    ::slint::private_api::Conditional<class ChatScreen_root_1_rectangle_54> repeater_1;
    ::slint::private_api::Repeater<class ChatScreen_root_1_empty_63, ChatMessage> repeater_2;
    ::slint::private_api::Repeater<class ChatScreen_root_1_rectangle_107, UserInfo> repeater_3;
    ::slint::private_api::Conditional<class ChatScreen_root_1_rectangle_138> repeater_4;
    auto fn_empty_100_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_empty_4_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_empty_49_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto fn_touch_area_116_update_saved_values () const -> void;
    auto fn_touch_area_129_update_saved_values () const -> void;
    auto fn_touch_area_24_update_saved_values () const -> void;
    auto fn_touch_area_37_update_saved_values () const -> void;
    auto fn_touch_area_73_update_saved_values () const -> void;
    auto fn_touch_area_86_update_saved_values () const -> void;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class MenuItemBase_root_1_text_7 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class MenuItemBase_root_1 const> parent;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_text_7_implicit_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_text_7_implicit_layoutinfo_v;
    ::slint::cbindgen_private::SimpleText field_text_7 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class MenuItemBase_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class MenuItemBase_root_1 const * parent) -> ::slint::ComponentHandle<MenuItemBase_root_1_text_7>;
    ~MenuItemBase_root_1_text_7 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, MenuItemBase_root_1_text_7>;
};

class MenuItemBase_root_1_image_13 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class MenuItemBase_root_1 const> parent;
    ::slint::cbindgen_private::ImageItem field_image_13 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class MenuItemBase_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class MenuItemBase_root_1 const * parent) -> ::slint::ComponentHandle<MenuItemBase_root_1_image_13>;
    ~MenuItemBase_root_1_image_13 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, MenuItemBase_root_1_image_13>;
};

class MenuItemBase_root_1_rectangle_15 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class MenuItemBase_root_1 const> parent;
    ::slint::cbindgen_private::Rectangle field_rectangle_15 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class MenuItemBase_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class MenuItemBase_root_1 const * parent) -> ::slint::ComponentHandle<MenuItemBase_root_1_rectangle_15>;
    ~MenuItemBase_root_1_rectangle_15 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, MenuItemBase_root_1_rectangle_15>;
};

class MenuItemBase_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<::slint::Brush> field_root_1_alternate_foreground;
    ::slint::private_api::Property<float> field_root_1_background_layer_2_height;
    ::slint::private_api::Property<::slint::Brush> field_root_1_current_background;
    ::slint::private_api::Property<::slint::Brush> field_root_1_current_foreground;
    ::slint::private_api::Property<::slint::Brush> field_root_1_default_foreground;
    ::slint::private_api::Property<::slint::cbindgen_private::MenuEntry> field_root_1_entry;
    ::slint::private_api::Property<bool> field_root_1_had_press;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<float> field_root_1_horizontal_padding;
    ::slint::private_api::Property<float> field_root_1_icon_size;
    ::slint::private_api::Property<float> field_root_1_image_9_preferred_height;
    ::slint::private_api::Property<float> field_root_1_image_9_preferred_width;
    ::slint::private_api::Property<bool> field_root_1_is_current;
    ::slint::private_api::Property<::slint::cbindgen_private::FontMetrics> field_root_1_label_11_font_metrics;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_layout_5_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layout_5_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layout_5_layoutinfo_v;
    ::slint::private_api::Property<float> field_root_1_layout_5_spacing;
    ::slint::private_api::Property<std::int64_t> field_root_1_open_time;
    ::slint::private_api::Property<::slint::Brush> field_root_1_separator_color;
    ::slint::private_api::Property<int> field_root_1_state;
    ::slint::private_api::Property<::slint::Image> field_root_1_sub_menu_icon;
    ::slint::private_api::Property<::slint::LogicalPosition> field_root_1_touch_area_4_absolute_position;
    ::slint::private_api::Property<float> field_root_1_touch_area_4_width;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Property<float> field_root_1_y;
    ::slint::private_api::Callback<void(::slint::cbindgen_private::MenuEntry, float)> field_root_1_activate;
    ::slint::private_api::Callback<void()> field_root_1_clear_current;
    ::slint::private_api::Callback<void()> field_root_1_set_current;
    ::slint::private_api::ChangeTracker change_tracker0;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_background_layer_2 = {};
    ::slint::cbindgen_private::Clip field_touch_area_visibility_3 = {};
    ::slint::cbindgen_private::TouchArea field_touch_area_4 = {};
    ::slint::cbindgen_private::Empty field_rectangle_6 = {};
    ::slint::cbindgen_private::ImageItem field_image_9 = {};
    ::slint::cbindgen_private::Opacity field_label_Opacity_10 = {};
    ::slint::cbindgen_private::SimpleText field_label_11 = {};
    ::slint::cbindgen_private::SimpleText field_shortcut_12 = {};
    ::slint::private_api::Conditional<class MenuItemBase_root_1_text_7> repeater_0;
    ::slint::private_api::Conditional<class MenuItemBase_root_1_image_13> repeater_1;
    ::slint::private_api::Conditional<class MenuItemBase_root_1_rectangle_15> repeater_2;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class MenuItem_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<float> field_root_1_height;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<float> field_root_1_max_height;
    ::slint::private_api::Property<float> field_root_1_min_height;
    ::slint::private_api::Property<float> field_root_1_width;
    ::slint::private_api::Property<float> field_root_1_x;
    ::slint::private_api::Property<float> field_root_1_y;
    MenuItemBase_root_1 field_base_3;
    ::slint::cbindgen_private::Empty field_root_1 = {};
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
};

class FluentPalette_2 {
    public:
    ::slint::private_api::Property<::slint::Brush> field_accent_background;
    ::slint::private_api::Property<::slint::Brush> field_accent_control_border;
    ::slint::private_api::Property<::slint::Brush> field_background;
    ::slint::private_api::Property<::slint::Brush> field_border;
    ::slint::private_api::Property<::slint::cbindgen_private::ColorScheme> field_color_scheme;
    ::slint::private_api::Property<bool> field_dark_color_scheme;
    ::slint::private_api::Property<::slint::Brush> field_foreground;
    ::slint::private_api::Property<::slint::Brush> field_selection_background;
    ::slint::private_api::Property<::slint::Brush> field_selection_foreground;
    FluentPalette_2 (const class SharedGlobals *globals);
    private:
    auto init () -> void;
    const class SharedGlobals* globals;
    public:
    auto fn_accentify ([[maybe_unused]] ::slint::Color arg_0) const -> ::slint::Color;
    friend class SharedGlobals;
};

class SharedGlobals : public std::enable_shared_from_this<SharedGlobals> {
    public:
    std::optional<::slint::Window> m_window;
    ::slint::cbindgen_private::ItemTreeWeak root_weak;
    auto window () const -> ::slint::Window&{
        auto self = const_cast<SharedGlobals *>(this);
        if (!self->m_window.has_value()) {
           auto &window = self->m_window.emplace(::slint::private_api::WindowAdapterRc());
           window.window_handle().set_component(self->root_weak);
        }
        return *self->m_window;
    }
    std::shared_ptr<FluentPalette_2> global_FluentPalette_2 = std::make_shared<FluentPalette_2>(this);
    SharedGlobals (){
    }
    auto init_globals () -> void{
        global_FluentPalette_2->init();
    }
    SharedGlobals (const SharedGlobals& source, const ::slint::private_api::WindowAdapterRc& adapter) : root_weak(source.root_weak), global_FluentPalette_2(source.global_FluentPalette_2){
        m_window.emplace(adapter);
    }
};

class PopupMenuImpl_root_1_menuitem_8 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class PopupMenuImpl_root_1 const> parent;
    ::slint::private_api::Property<::slint::cbindgen_private::MenuEntry> field_model_data;
    ::slint::private_api::Property<int> field_model_index;
    ::slint::private_api::Property<::slint::LogicalPosition> field_menuitem_8_absolute_position;
    ::slint::private_api::ChangeTracker change_tracker0;
    MenuItem_root_1 field_menuitem_8;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class PopupMenuImpl_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class PopupMenuImpl_root_1 const * parent) -> ::slint::ComponentHandle<PopupMenuImpl_root_1_menuitem_8>;
    ~PopupMenuImpl_root_1_menuitem_8 ();
    auto update_data ([[maybe_unused]] int i, [[maybe_unused]] const ::slint::cbindgen_private::MenuEntry &data) const -> void;
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, PopupMenuImpl_root_1_menuitem_8>;
};

class PopupMenuImpl_root_1_keybinding_10 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class PopupMenuImpl_root_1 const> parent;
    ::slint::private_api::Property<::slint::cbindgen_private::MenuEntry> field_model_data;
    ::slint::private_api::Property<int> field_model_index;
    ::slint::cbindgen_private::KeyBinding field_keybinding_10 = {};
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class PopupMenuImpl_root_1 const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class PopupMenuImpl_root_1 const * parent) -> ::slint::ComponentHandle<PopupMenuImpl_root_1_keybinding_10>;
    ~PopupMenuImpl_root_1_keybinding_10 ();
    auto update_data ([[maybe_unused]] int i, [[maybe_unused]] const ::slint::cbindgen_private::MenuEntry &data) const -> void;
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, PopupMenuImpl_root_1_keybinding_10>;
};

class PopupMenuImpl_root_1 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    std::shared_ptr<const SharedGlobals> globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<::slint::LogicalPosition> field_root_1_absolute_position;
    ::slint::private_api::Property<int> field_root_1_current_highlight;
    ::slint::private_api::Property<float> field_root_1_current_highlight_y_pos;
    ::slint::private_api::Property<int> field_root_1_current_open;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<::slint::cbindgen_private::MenuEntry>>> field_root_1_entries;
    ::slint::private_api::Property<float> field_root_1_frame_5_width;
    ::slint::private_api::Property<::slint::SharedVector<float>> field_root_1_layout_7_layout_cache;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layout_7_layoutinfo_h;
    ::slint::private_api::Property<::slint::cbindgen_private::LayoutInfo> field_root_1_layoutinfo_h;
    ::slint::private_api::Property<std::int64_t> field_root_1_optimized_open_sub_menu_after_timeout_2_interval;
    ::slint::private_api::Property<bool> field_root_1_optimized_open_sub_menu_after_timeout_2_running;
    ::slint::private_api::Property<::slint::LogicalPosition> field_root_1_sub_menu_12_absolute_position;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<::slint::cbindgen_private::MenuEntry>>> field_root_1_sub_menu_12_entries;
    ::slint::private_api::Callback<void(::slint::cbindgen_private::MenuEntry)> field_root_1_activated;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_activated;
    ::slint::private_api::Callback<void()> field_root_1_close_popup;
    ::slint::private_api::Callback<void()> field_root_1_optimized_open_sub_menu_after_timeout_2_triggered;
    ::slint::private_api::Callback<std::shared_ptr<::slint::Model<::slint::cbindgen_private::MenuEntry>>(::slint::cbindgen_private::MenuEntry)> field_root_1_sub_menu;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_sub_menu;
    ::slint::private_api::ChangeTracker change_tracker0;
    ::slint::private_api::ChangeTracker change_tracker1;
    ::slint::cbindgen_private::WindowItem field_root_1 = {};
    ::slint::cbindgen_private::FocusScope field_focus_scope_3 = {};
    ::slint::cbindgen_private::BoxShadow field_frame_shadow_4 = {};
    ::slint::cbindgen_private::BasicBorderRectangle field_frame_5 = {};
    ::slint::cbindgen_private::Clip field_frame_clip_6 = {};
    ::slint::cbindgen_private::ContextMenu field_sub_menu_12 = {};
    ::slint::private_api::Repeater<class PopupMenuImpl_root_1_menuitem_8, ::slint::cbindgen_private::MenuEntry> repeater_0;
    ::slint::private_api::Repeater<class PopupMenuImpl_root_1_keybinding_10, ::slint::cbindgen_private::MenuEntry> repeater_1;
    ::slint::Timer timer0;
    auto update_timers () -> void;
    auto fn_activate ([[maybe_unused]] ::slint::cbindgen_private::MenuEntry arg_0, [[maybe_unused]] float arg_1, [[maybe_unused]] int arg_2) const -> void;
    auto fn_layoutinfo_v_with_constraint ([[maybe_unused]] float arg_0) const -> ::slint::cbindgen_private::LayoutInfo;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (std::shared_ptr<const SharedGlobals> globals) -> ::slint::ComponentHandle<PopupMenuImpl_root_1>;
    ~PopupMenuImpl_root_1 ();
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, PopupMenuImpl_root_1>;
};

class AppWindow_root_1_connectscreen_2 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class AppWindow const> parent;
    ConnectScreen_root_1 field_connectscreen_2;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class AppWindow const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class AppWindow const * parent) -> ::slint::ComponentHandle<AppWindow_root_1_connectscreen_2>;
    ~AppWindow_root_1_connectscreen_2 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, AppWindow_root_1_connectscreen_2>;
};

class AppWindow_root_1_loginscreen_4 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class AppWindow const> parent;
    LoginScreen_root_1 field_loginscreen_4;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class AppWindow const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class AppWindow const * parent) -> ::slint::ComponentHandle<AppWindow_root_1_loginscreen_4>;
    ~AppWindow_root_1_loginscreen_4 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, AppWindow_root_1_loginscreen_4>;
};

class AppWindow_root_1_chatscreen_6 {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    const class SharedGlobals* globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    vtable::VWeakMapped<::slint::private_api::ItemTreeVTable, class AppWindow const> parent;
    ChatScreen_root_1 field_chatscreen_6;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child,class AppWindow const *parent) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto accessible_role (uint32_t index) const -> ::slint::cbindgen_private::AccessibleRole;
    auto accessible_string_property (uint32_t index, ::slint::cbindgen_private::AccessibleStringProperty what) const -> std::optional<::slint::SharedString>;
    auto accessibility_action (uint32_t index, const ::slint::cbindgen_private::AccessibilityAction &action) const -> void;
    auto supported_accessibility_actions (uint32_t index) const -> uint32_t;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    private:
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create (class AppWindow const * parent) -> ::slint::ComponentHandle<AppWindow_root_1_chatscreen_6>;
    ~AppWindow_root_1_chatscreen_6 ();
    auto init () -> void;
    auto layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::LayoutItemInfo;
    auto flexbox_layout_item_info (::slint::cbindgen_private::Orientation o, [[maybe_unused]] std::optional<size_t> child_index) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    auto flexbox_layout_item_info_at_cross_width ([[maybe_unused]] float cross_width) const -> ::slint::cbindgen_private::FlexboxLayoutItemInfo;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, AppWindow_root_1_chatscreen_6>;
};

class AppWindow {
    public:
    ::slint::cbindgen_private::ItemTreeWeak self_weak;
    private:
    std::shared_ptr<const SharedGlobals> globals;
    uint32_t tree_index_of_first_child;
    uint32_t tree_index;
    ::slint::private_api::Property<int> field_root_1_active_channel_id;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_active_channel_name;
    ::slint::private_api::Property<Screen> field_root_1_active_screen;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<ChannelInfo>>> field_root_1_channels;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_command_error;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<ChatMessage>>> field_root_1_messages;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<RoleInfo>>> field_root_1_roles;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_server_name;
    ::slint::private_api::Property<::slint::SharedString> field_root_1_status_error;
    ::slint::private_api::Property<std::shared_ptr<::slint::Model<UserInfo>>> field_root_1_users;
    ::slint::private_api::Callback<void(int, ::slint::SharedString)> field_root_1_assign_role;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_assign_role;
    ::slint::private_api::Callback<void(::slint::SharedString, int)> field_root_1_connect_to_server;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_connect_to_server;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_create_channel;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_create_channel;
    ::slint::private_api::Callback<void(::slint::SharedString, int, ::slint::SharedString)> field_root_1_create_role;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_create_role;
    ::slint::private_api::Callback<void(int)> field_root_1_delete_channel;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_delete_channel;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_delete_role;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_delete_role;
    ::slint::private_api::Callback<void(::slint::SharedString, ::slint::SharedString, bool)> field_root_1_login;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_login;
    ::slint::private_api::Callback<void(int)> field_root_1_select_channel;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_select_channel;
    ::slint::private_api::Callback<void(::slint::SharedString)> field_root_1_send_message;
    ::slint::private_api::Property<uint8_t> callback_tracker_root_1_send_message;
    ::slint::cbindgen_private::WindowItem field_root_1 = {};
    ::slint::private_api::Conditional<class AppWindow_root_1_connectscreen_2> repeater_0;
    ::slint::private_api::Conditional<class AppWindow_root_1_loginscreen_4> repeater_1;
    ::slint::private_api::Conditional<class AppWindow_root_1_chatscreen_6> repeater_2;
    auto init ([[maybe_unused]] const class SharedGlobals* globals,::slint::cbindgen_private::ItemTreeWeak enclosing_component,uint32_t tree_index,uint32_t tree_index_of_first_child) -> void;
    auto user_init () -> void;
    auto layout_info (::slint::cbindgen_private::Orientation o) const -> ::slint::cbindgen_private::LayoutInfo;
    auto item_geometry (uint32_t index) const -> ::slint::cbindgen_private::Rect;
    auto ensure_instantiated () const -> bool;
    auto visit_dynamic_children (uint32_t dyn_index, [[maybe_unused]] ::slint::private_api::TraversalOrder order, [[maybe_unused]] ::slint::private_api::ItemVisitorRefMut visitor) const -> uint64_t;
    auto subtree_range (uintptr_t dyn_index) const -> ::slint::private_api::IndexRange;
    auto subtree_component (uintptr_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) const -> void;
    static auto visit_children (::slint::private_api::ItemTreeRef component, intptr_t index, ::slint::private_api::TraversalOrder order, ::slint::private_api::ItemVisitorRefMut visitor) -> uint64_t;
    static auto get_item_ref (::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::private_api::ItemRef;
    static auto get_subtree_range ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index) -> ::slint::private_api::IndexRange;
    static auto get_subtree ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t dyn_index, [[maybe_unused]] uintptr_t subtree_index, [[maybe_unused]] ::slint::private_api::ItemTreeWeak *result) -> void;
    static auto get_item_tree (::slint::private_api::ItemTreeRef) -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto parent_node ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::private_api::ItemWeak *result) -> void;
    static auto embed_component ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] const ::slint::private_api::ItemTreeWeak *parent_component, [[maybe_unused]] const uint32_t parent_index) -> bool;
    static auto subtree_index ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> uintptr_t;
    static auto item_tree () -> ::slint::cbindgen_private::Slice<::slint::private_api::ItemTreeNode>;
    static auto item_array () -> const ::slint::private_api::ItemArray;
    static auto layout_info ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, ::slint::cbindgen_private::Orientation o) -> ::slint::cbindgen_private::LayoutInfo;
    static auto ensure_instantiated ([[maybe_unused]] ::slint::private_api::ItemTreeRef component) -> bool;
    static auto item_geometry ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, uint32_t index) -> ::slint::cbindgen_private::LogicalRect;
    static auto accessible_role ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> ::slint::cbindgen_private::AccessibleRole;
    static auto accessible_string_property ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::AccessibleStringProperty what, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto accessibility_action ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] const ::slint::cbindgen_private::AccessibilityAction *action) -> void;
    static auto supported_accessibility_actions ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index) -> uint32_t;
    static auto element_infos ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_properties ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto element_testable_property_value ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] uint32_t index, [[maybe_unused]] ::slint::cbindgen_private::Slice<uint8_t> property_name, [[maybe_unused]] ::slint::SharedString *result) -> bool;
    static auto window_adapter ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] bool do_create, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::private_api::WindowAdapterRc>* result) -> void;
    static auto slint_context ([[maybe_unused]] ::slint::private_api::ItemTreeRef component, [[maybe_unused]] ::slint::cbindgen_private::Option<::slint::cbindgen_private::SlintContext>* result) -> void;
    public:
    static const ::slint::private_api::ItemTreeVTable static_vtable;
    static auto create () -> ::slint::ComponentHandle<AppWindow>;
    ~AppWindow ();
    auto get_active_channel_id () const -> int;
    auto set_active_channel_id (const int &value) const -> void;
    auto get_active_channel_name () const -> ::slint::SharedString;
    auto set_active_channel_name (const ::slint::SharedString &value) const -> void;
    auto get_active_screen () const -> Screen;
    auto set_active_screen (const Screen &value) const -> void;
    auto invoke_assign_role (int arg_0, ::slint::SharedString arg_1) const -> void;
    template<std::invocable<int, ::slint::SharedString> Functor> auto on_assign_role (Functor && callback_handler) const;
    auto get_channels () const -> std::shared_ptr<::slint::Model<ChannelInfo>>;
    auto set_channels (const std::shared_ptr<::slint::Model<ChannelInfo>> &value) const -> void;
    auto get_command_error () const -> ::slint::SharedString;
    auto set_command_error (const ::slint::SharedString &value) const -> void;
    auto invoke_connect_to_server (::slint::SharedString arg_0, int arg_1) const -> void;
    template<std::invocable<::slint::SharedString, int> Functor> auto on_connect_to_server (Functor && callback_handler) const;
    auto invoke_create_channel (::slint::SharedString arg_0) const -> void;
    template<std::invocable<::slint::SharedString> Functor> auto on_create_channel (Functor && callback_handler) const;
    auto invoke_create_role (::slint::SharedString arg_0, int arg_1, ::slint::SharedString arg_2) const -> void;
    template<std::invocable<::slint::SharedString, int, ::slint::SharedString> Functor> auto on_create_role (Functor && callback_handler) const;
    auto invoke_delete_channel (int arg_0) const -> void;
    template<std::invocable<int> Functor> auto on_delete_channel (Functor && callback_handler) const;
    auto invoke_delete_role (::slint::SharedString arg_0) const -> void;
    template<std::invocable<::slint::SharedString> Functor> auto on_delete_role (Functor && callback_handler) const;
    auto invoke_login (::slint::SharedString arg_0, ::slint::SharedString arg_1, bool arg_2) const -> void;
    template<std::invocable<::slint::SharedString, ::slint::SharedString, bool> Functor> auto on_login (Functor && callback_handler) const;
    auto get_messages () const -> std::shared_ptr<::slint::Model<ChatMessage>>;
    auto set_messages (const std::shared_ptr<::slint::Model<ChatMessage>> &value) const -> void;
    auto get_roles () const -> std::shared_ptr<::slint::Model<RoleInfo>>;
    auto set_roles (const std::shared_ptr<::slint::Model<RoleInfo>> &value) const -> void;
    auto invoke_select_channel (int arg_0) const -> void;
    template<std::invocable<int> Functor> auto on_select_channel (Functor && callback_handler) const;
    auto invoke_send_message (::slint::SharedString arg_0) const -> void;
    template<std::invocable<::slint::SharedString> Functor> auto on_send_message (Functor && callback_handler) const;
    auto get_server_name () const -> ::slint::SharedString;
    auto set_server_name (const ::slint::SharedString &value) const -> void;
    auto get_status_error () const -> ::slint::SharedString;
    auto set_status_error (const ::slint::SharedString &value) const -> void;
    auto get_users () const -> std::shared_ptr<::slint::Model<UserInfo>>;
    auto set_users (const std::shared_ptr<::slint::Model<UserInfo>> &value) const -> void;
    auto show () -> void;
    auto hide () -> void;
    auto window () const -> ::slint::Window&;
    auto run () -> void;
    friend class FluentPalette_2;
    friend class vtable::VRc<::slint::private_api::ItemTreeVTable, AppWindow>;
    friend class AppWindow_root_1_connectscreen_2;
    friend class AppWindow_root_1_loginscreen_4;
    friend class AppWindow_root_1_chatscreen_6;
    friend class ::slint::private_api::WindowAdapterRc;
    friend class AppWindow_root_1_connectscreen_2;
    friend class AppWindow_root_1_loginscreen_4;
    friend class AppWindow_root_1_chatscreen_6;
};

extern const uint8_t slint_embedded_resource_0[419];

extern const uint8_t slint_embedded_resource_1[670];

extern const uint8_t slint_embedded_resource_2[350];

extern const uint8_t slint_embedded_resource_3[780];

extern const uint8_t slint_embedded_resource_4[918];

extern const uint8_t slint_embedded_resource_5[815];

extern const uint8_t slint_embedded_resource_6[1135];

extern const uint8_t slint_embedded_resource_7[849];

extern const uint8_t slint_embedded_resource_8[181];

template<std::invocable<int, ::slint::SharedString> Functor> inline auto AppWindow::on_assign_role (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_assign_role.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_assign_role.mark_dirty();
}

template<std::invocable<::slint::SharedString, int> Functor> inline auto AppWindow::on_connect_to_server (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_connect_to_server.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_connect_to_server.mark_dirty();
}

template<std::invocable<::slint::SharedString> Functor> inline auto AppWindow::on_create_channel (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_create_channel.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_create_channel.mark_dirty();
}

template<std::invocable<::slint::SharedString, int, ::slint::SharedString> Functor> inline auto AppWindow::on_create_role (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_create_role.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_create_role.mark_dirty();
}

template<std::invocable<int> Functor> inline auto AppWindow::on_delete_channel (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_delete_channel.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_delete_channel.mark_dirty();
}

template<std::invocable<::slint::SharedString> Functor> inline auto AppWindow::on_delete_role (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_delete_role.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_delete_role.mark_dirty();
}

template<std::invocable<::slint::SharedString, ::slint::SharedString, bool> Functor> inline auto AppWindow::on_login (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_login.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_login.mark_dirty();
}

template<std::invocable<int> Functor> inline auto AppWindow::on_select_channel (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_select_channel.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_select_channel.mark_dirty();
}

template<std::invocable<::slint::SharedString> Functor> inline auto AppWindow::on_send_message (Functor && callback_handler) const{
    ::slint::private_api::assert_main_thread();
    [[maybe_unused]] auto self = this;
    self->field_root_1_send_message.set_handler(std::forward<Functor>(callback_handler));
    self->callback_tracker_root_1_send_message.mark_dirty();
}
